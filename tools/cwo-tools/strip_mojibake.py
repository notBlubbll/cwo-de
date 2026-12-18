import sys
rep = {
    '﻿': '', '—': '-', '–': '-', '’': "'", '“': '"',
    '”': '"', '…': '...', '·': '-', '×': 'x', 'Ã': '',
    '': '', 'â': '', '¬': '', '€': '', ' ': ' ',
}
files = [
    'CWO/WollayClient.Blazor/Pages/Index.razor',
    'CWO/WollayClient.Blazor/Services/GameService.cs',
    'CWO/WollayClient/GameWatcher.cs',
    'CWO/WollayClient.Blazor/Services/LoginService.cs',
    'CWO/WollayClient/Protocol.cs',
    'CWO/WollayClient/WspSession.cs',
    'CWO/WollayClient/Auth.cs',
]
for fp in files:
    d = open(fp, encoding='utf-8').read()
    n = sum(1 for c in d if ord(c) > 127)
    for k, v in rep.items():
        d = d.replace(k, v)
    m = sum(1 for c in d if ord(c) > 127)
    open(fp, 'w', encoding='utf-8', newline='').write(d)
    print(fp, 'non-ascii', n, '->', m)
