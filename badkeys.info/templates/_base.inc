{% if self._TemplateReference__context.name == "index.html" -%}
{% set url = "https://badkeys.info/" -%}
{% else -%}
{% set url = "https://badkeys.info/" + self._TemplateReference__context.name -%}
{% endif -%}
{% if bottom is not defined -%}
<!DOCTYPE html><html lang="en"><head><meta charset="utf-8">
<title>{% if title == "badkeys" %}badkeys{% else %}{{title}} - badkeys{% endif %}</title>
{% if splitcss is defined -%}
<link rel="stylesheet" href="/css/avec.min.css">
<link rel="stylesheet" href="/css/avec.plain-theme.css">
<link rel="stylesheet" href="/css/key.css">
{% endif -%}
<link rel="stylesheet" href="/css/merge.css">
<link rel="icon" href="/img/key.svg">
<meta name="viewport" content="width=device-width,initial-scale=1">
{% if noindex is defined -%}
<meta name="robots" content="noindex">
{% endif -%}
{% if top is not defined -%}
{% if description is defined -%}
<meta name="description" content="{{description}}">
<meta property="og:description" content="Checking cryptographic public keys for known vulnerabilities.">
{% endif -%}
<meta property="og:title" content="{{title}}">
<meta property="og:url" content="{{url}}">
<meta property="og:type" content="website">
<meta property="og:image" content="https://badkeys.info/img/key.png">
<link rel="canonical" href="{{url}}"></head><body>
{%endif -%}
<script src="/js/key.js" defer></script>
<header class="dark-theme">
<nav>
<h1>&nbsp;<a href="/"><img src="/img/key.svg" width="40" height="40" alt="Key"> badkeys</a></h1>
<ul>
<li><a href="/about.html">About</a></li>
<li><a href="/funding.html">Funding</a></li>
<li><a href="https://github.com/badkeys/badkeys"><img src="/img/github.svg" height="30" width="30" alt="badkeys on GitHub"></a></li>
<li><a href="https://infosec.exchange/@badkeys/"><img src="/img/mastodon.svg" height="30" width="30" alt="badkeys on Mastodon"></a></li>
</ul>
</nav>
</header>
<main>
{% endif -%}
{% block content -%}
{% endblock -%}
{% if top is not defined -%}
</main><footer>
<br>
<p>badkeys is developed by <a href="https://hboeck.de/">Hanno Böck</a>. The code checking for vulnerable
keys <a href="https://github.com/badkeys/badkeys">is available on GitHub</a>.</p>
</footer>
</body></html>
{% endif -%}
