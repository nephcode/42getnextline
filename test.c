void clean\_stash(t\_list \*\*list)
{
	t\_list \*last\_node;
	t\_list \*clean\_node;
	int i;
	int j;
	clean\_node = malloc(sizeof(t\_list));
	if (!clean\_node || !list || !\* list)
		return ;
	clean\_node - &gt;
	next = NULL;
	last\_node = get\_last\_node(\* list);
	i = 0;
	while (last\_node - &gt; content[i] & amp; &amp; last\_node
		- &gt; content[i] != '\\n')
		i++;
	if (last\_node - &gt; content[i] == '\\n')
		i++;
	clean\_node - &gt;
	content = malloc(sizeof(char) \* (BUFFER\_SIZE + 1));
	if (!clean\_node - &gt; content)
		return ;
	j = 0;
	while (last\_node - &gt; content[i])
		clean\_node - &gt;
	content[j++] = last\_node - &gt;
	content[i++];
	clean\_node - &gt;
	content[j] = '\\0';
	/\*Libérer l'ancienne liste \*/ while (\*list) { last\_node = (\*list)-&gt;next; free((\*list)-&gt;content); free(\*list); \*list = last\_node; } if (clean\_node-&gt;content) \*list = clean\_node; else { free(clean\_node-&gt;content); free(clean\_node); } }
