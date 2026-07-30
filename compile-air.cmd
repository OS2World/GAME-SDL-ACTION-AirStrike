/* compile-air.cmd -- Build Airstrike for ArcaOS */
parse source . . script
scriptdir = filespec('D', script) || filespec('P', script)
logfile = scriptdir || 'compile-air.log'

'set EMXOMFLD_TYPE=WLINK'
'set EMXOMFLD_LINKER=wl.exe'
'set EMXOMFLD_PRELINK=0'
'cd ' || scriptdir || 'src'
'make -f Makefile.os2 clean'
'make -f Makefile.os2 2>&1 | tee ' || logfile
say 'Build log: ' || logfile
