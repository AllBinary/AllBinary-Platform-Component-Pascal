(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass FileListFetcher extends Object*)
TYPE
  FileListFetcher* = POINTER TO FileListFetcherDesc;
  FileListFetcherDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_subDirectory*: Object;
  END;
VAR
  FileListFetcher__sinit: BOOLEAN;
  FileListFetcher__sv_instance*: Object;
PROCEDURE FileListFetcher__sget_instance*(): Object; BEGIN FileListFetcher__clinit(); RETURN FileListFetcher__sv_instance END FileListFetcher__sget_instance;
PROCEDURE FileListFetcher__sset_instance*(v: Object): Object; BEGIN FileListFetcher__clinit(); FileListFetcher__sv_instance := v; RETURN v END FileListFetcher__sset_instance;
PROCEDURE FileListFetcher__clinit*();
BEGIN
    IF FileListFetcher__sinit THEN RETURN END;
    FileListFetcher__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileListFetcher__sv_instance := FileListFetcher__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileListFetcher__clinit;
PROCEDURE FileListFetcher__initFields*(this: FileListFetcher);
BEGIN
    this.f_subDirectory := SubDirectory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileListFetcher__initFields;
PROCEDURE FileListFetcher__init_0__p*(this: FileListFetcher);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileListFetcher__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileListFetcher__init_0__p;
PROCEDURE FileListFetcher__new_0__p*(): Object;
  VAR this: FileListFetcher;
BEGIN
    FileListFetcher__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileListFetcher__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileListFetcher__new_0__p;
PROCEDURE FileListFetcher__s_getInstance_0__p*(): Object;
BEGIN
    FileListFetcher__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileListFetcher__sget_instance();
    RETURN NIL;
END FileListFetcher__s_getInstance_0__p;
PROCEDURE (VAR this: FileListFetcherDesc) m_getFiles_1__pT_rO*(l_path: Object): Object, EXTENSIBLE;
  VAR
    l_files: Object;
    l_e: Object;
    jres_N70871: Object;
    jexc_N70871: Object;
    jtbrk_N70871: BOOLEAN;
    jtcont_N70871: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70871();
  BEGIN
            l_files := jm_search_1__hO__cSubDirectory(this.f_subDirectory, AbFile__s_createAbFile_1__hT(l_path));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_files; jret := TRUE; RETURN;
  END jtry_N70871;
BEGIN
        jtbrk_N70871 := FALSE; jtcont_N70871 := FALSE;
        jtry_N70871(); jres_N70871 := jr_takeExc();
        IF jres_N70871 # NIL THEN
            jexc_N70871 := jr_excObj(jres_N70871);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70871) THEN
                l_e := jexc_N70871;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70871);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
        RETURN NIL;
    RETURN NIL;
END m_getFiles_1__pT_rO;
PROCEDURE (VAR this: FileListFetcherDesc) m_getFiles_2__pTAT_rO*(l_path: Object; l_includeExtensions: JObjArray): Object, EXTENSIBLE;
  VAR
    l_includeExtensionBasicArrayList: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_visitorFileFilter: Object;
    l_files: Object;
    l_e: Object;
    jres_N71163: Object;
    jexc_N71163: Object;
    jtbrk_N71163: BOOLEAN;
    jtcont_N71163: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71163();
  BEGIN
            l_includeExtensionBasicArrayList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_includeExtensions);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_includeExtensionBasicArrayList, l_includeExtensions.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_visitorFileFilter := VisitorFileFilter__new_1__hO(DirectoryOrIncludeFileExtensionBooleanFileVisitor__new_1__hO(l_includeExtensionBasicArrayList));
            IF jr_exc # NIL THEN RETURN END;
            l_files := jm_search_2__hOO__cSubDirectory(this.f_subDirectory, l_visitorFileFilter, AbFile__s_createAbFile_1__hT(l_path));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_files; jret := TRUE; RETURN;
  END jtry_N71163;
BEGIN
        jtbrk_N71163 := FALSE; jtcont_N71163 := FALSE;
        jtry_N71163(); jres_N71163 := jr_takeExc();
        IF jres_N71163 # NIL THEN
            jexc_N71163 := jr_excObj(jres_N71163);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71163) THEN
                l_e := jexc_N71163;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71163);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
        RETURN NIL;
    RETURN NIL;
END m_getFiles_2__pTAT_rO;
PROCEDURE (VAR this: FileListFetcherDesc) m_getFiles_2__pTT_rO*(l_path: Object; l_includeExtension: Object): Object, EXTENSIBLE;
  VAR
    l_includeExtensionBasicArrayList: Object;
    l_visitorFileFilter: Object;
    l_files: Object;
    l_e: Object;
    jres_N71780: Object;
    jexc_N71780: Object;
    jtbrk_N71780: BOOLEAN;
    jtcont_N71780: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71780();
  BEGIN
            l_includeExtensionBasicArrayList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_includeExtensionBasicArrayList, l_includeExtension);
            IF jr_exc # NIL THEN RETURN END;
            l_visitorFileFilter := VisitorFileFilter__new_1__hO(DirectoryOrIncludeFileExtensionBooleanFileVisitor__new_1__hO(l_includeExtensionBasicArrayList));
            IF jr_exc # NIL THEN RETURN END;
            l_files := jm_search_2__hOO__cSubDirectory(this.f_subDirectory, l_visitorFileFilter, AbFile__s_createAbFile_1__hT(l_path));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_files; jret := TRUE; RETURN;
  END jtry_N71780;
BEGIN
        jtbrk_N71780 := FALSE; jtcont_N71780 := FALSE;
        jtry_N71780(); jres_N71780 := jr_takeExc();
        IF jres_N71780 # NIL THEN
            jexc_N71780 := jr_excObj(jres_N71780);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71780) THEN
                l_e := jexc_N71780;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71780);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
        RETURN NIL;
    RETURN NIL;
END m_getFiles_2__pTT_rO;
PROCEDURE (VAR this: FileListFetcherDesc) m_getFiles_3__pTTT_rO*(l_path: Object; l_pathIncludes: Object; l_includeExtension: Object): Object, EXTENSIBLE;
  VAR
    l_includeExtensionBasicArrayList: Object;
    l_visitorFileFilter: Object;
    l_files: Object;
    l_e: Object;
    jres_N72260: Object;
    jexc_N72260: Object;
    jtbrk_N72260: BOOLEAN;
    jtcont_N72260: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72260();
  BEGIN
            l_includeExtensionBasicArrayList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_includeExtensionBasicArrayList, l_includeExtension);
            IF jr_exc # NIL THEN RETURN END;
            l_visitorFileFilter := VisitorFileFilter__new_1__hO(DirectoryOrIncludeFileExtensionBooleanFileVisitor__new_2__hOT(l_includeExtensionBasicArrayList, l_pathIncludes));
            IF jr_exc # NIL THEN RETURN END;
            l_files := jm_search_2__hOO__cSubDirectory(this.f_subDirectory, l_visitorFileFilter, AbFile__s_createAbFile_1__hT(l_path));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_files; jret := TRUE; RETURN;
  END jtry_N72260;
BEGIN
        jtbrk_N72260 := FALSE; jtcont_N72260 := FALSE;
        jtry_N72260(); jres_N72260 := jr_takeExc();
        IF jres_N72260 # NIL THEN
            jexc_N72260 := jr_excObj(jres_N72260);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72260) THEN
                l_e := jexc_N72260;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72260);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
        RETURN NIL;
    RETURN NIL;
END m_getFiles_3__pTTT_rO;
PROCEDURE (VAR this: FileListFetcherDesc) m_getTrackedFiles_2__pTAT_rO*(l_path: Object; l_includeExtensions: JObjArray): Object, EXTENSIBLE;
  VAR
    l_includeExtensionBasicArrayList: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_visitorFileFilter: Object;
    l_files: Object;
    l_e: Object;
    jres_N72772: Object;
    jexc_N72772: Object;
    jtbrk_N72772: BOOLEAN;
    jtcont_N72772: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72772();
  BEGIN
            l_includeExtensionBasicArrayList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_includeExtensions);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_includeExtensionBasicArrayList, l_includeExtensions.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_visitorFileFilter := VisitorFileFilter__new_1__hO(DirectoryOrIncludeFileExtensionAndTrackedBooleanFileVisitor__new_1__hO(l_includeExtensionBasicArrayList));
            IF jr_exc # NIL THEN RETURN END;
            l_files := jm_search_2__hOO__cSubDirectory(this.f_subDirectory, l_visitorFileFilter, AbFile__s_createAbFile_1__hT(l_path));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_files; jret := TRUE; RETURN;
  END jtry_N72772;
BEGIN
        jtbrk_N72772 := FALSE; jtcont_N72772 := FALSE;
        jtry_N72772(); jres_N72772 := jr_takeExc();
        IF jres_N72772 # NIL THEN
            jexc_N72772 := jr_excObj(jres_N72772);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72772) THEN
                l_e := jexc_N72772;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72772);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
        RETURN NIL;
    RETURN NIL;
END m_getTrackedFiles_2__pTAT_rO;
PROCEDURE (VAR this: FileListFetcherDesc) m_getTrackedFiles_2__pTT_rO*(l_path: Object; l_includeExtension: Object): Object, EXTENSIBLE;
  VAR
    l_includeExtensionBasicArrayList: Object;
    l_visitorFileFilter: Object;
    l_files: Object;
    l_e: Object;
    jres_N73389: Object;
    jexc_N73389: Object;
    jtbrk_N73389: BOOLEAN;
    jtcont_N73389: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73389();
  BEGIN
            l_includeExtensionBasicArrayList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_includeExtensionBasicArrayList, l_includeExtension);
            IF jr_exc # NIL THEN RETURN END;
            l_visitorFileFilter := VisitorFileFilter__new_1__hO(DirectoryOrIncludeFileExtensionAndTrackedBooleanFileVisitor__new_1__hO(l_includeExtensionBasicArrayList));
            IF jr_exc # NIL THEN RETURN END;
            l_files := jm_search_2__hOO__cSubDirectory(this.f_subDirectory, l_visitorFileFilter, AbFile__s_createAbFile_1__hT(l_path));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_files; jret := TRUE; RETURN;
  END jtry_N73389;
BEGIN
        jtbrk_N73389 := FALSE; jtcont_N73389 := FALSE;
        jtry_N73389(); jres_N73389 := jr_takeExc();
        IF jres_N73389 # NIL THEN
            jexc_N73389 := jr_excObj(jres_N73389);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73389) THEN
                l_e := jexc_N73389;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73389);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
        RETURN NIL;
    RETURN NIL;
END m_getTrackedFiles_2__pTT_rO;
PROCEDURE (VAR this: FileListFetcherDesc) m_getDirectories_1__pT_rO*(l_path: Object): Object, EXTENSIBLE;
  VAR
    l_visitorFileFilter: Object;
    l_files: Object;
    l_e: Object;
    jres_N73869: Object;
    jexc_N73869: Object;
    jtbrk_N73869: BOOLEAN;
    jtcont_N73869: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73869();
  BEGIN
            l_visitorFileFilter := VisitorFileFilter__new_1__hO(DirectoryBooleanFileVisitor__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_files := jm_search_2__hOO__cSubDirectory(this.f_subDirectory, l_visitorFileFilter, AbFile__s_createAbFile_1__hT(l_path));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_files; jret := TRUE; RETURN;
  END jtry_N73869;
BEGIN
        jtbrk_N73869 := FALSE; jtcont_N73869 := FALSE;
        jtry_N73869(); jres_N73869 := jr_takeExc();
        IF jres_N73869 # NIL THEN
            jexc_N73869 := jr_excObj(jres_N73869);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73869) THEN
                l_e := jexc_N73869;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73869);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
        RETURN NIL;
    RETURN NIL;
END m_getDirectories_1__pT_rO;

