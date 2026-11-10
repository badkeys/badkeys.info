#!/bin/sh

[ -e aveccss ] || git clone --depth=1 https://github.com/bk/aveccss/

cat aveccss/dist/avec.min.css aveccss/dist/avec.plain-theme.css badkeys.info/static/css/key.css \
	| python -m rcssmin \
	> badkeys.info/static/css/merge.css
