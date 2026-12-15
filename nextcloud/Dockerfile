# The runtime base is assembled by apko from Wolfi packages, so this image has
# no shell and no package manager. Anything needed at runtime must exist by the
# end of the build.
ARG BASE
FROM ${BASE}

# Nextcloud's release tarball has a `nextcloud/` root, so the destination is
# /var/www rather than /var/www/html.
# Ownership is set here because nothing at runtime can chown.
ADD --chown=65532:65532 nextcloud.tar.bz2 /var/www

# The package ships this file with a [::]:9000 listener, which sorts after
# www.conf and wins. Replacing it leaves one readable value: loopback only.
COPY zz-apko.conf /etc/php/php-fpm.d/zz-apko.conf

USER 65532:65532
ENTRYPOINT ["/usr/sbin/php-fpm"]
CMD ["--nodaemonize"]
