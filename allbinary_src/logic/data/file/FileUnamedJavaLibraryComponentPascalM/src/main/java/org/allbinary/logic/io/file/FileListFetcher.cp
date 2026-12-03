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
    jres_N71010: Object;
    jexc_N71010: Object;
    jtbrk_N71010: BOOLEAN;
    jtcont_N71010: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71010();
  BEGIN
            l_files := jm_search_1__hO__cSubDirectory(this.f_subDirectory, AbFile__s_createAbFile_1__hT(l_path));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_files; jret := TRUE; RETURN;
  END jtry_N71010;
BEGIN
        jtbrk_N71010 := FALSE; jtcont_N71010 := FALSE; jres_N71010 := NIL;
        jtry_N71010(); jres_N71010 := jr_takeExc();
        IF jres_N71010 # NIL THEN
            jexc_N71010 := jr_excObj(jres_N71010);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71010) THEN
                l_e := jexc_N71010;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71010);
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
    jres_N71302: Object;
    jexc_N71302: Object;
    jtbrk_N71302: BOOLEAN;
    jtcont_N71302: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71302();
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
  END jtry_N71302;
BEGIN
        jtbrk_N71302 := FALSE; jtcont_N71302 := FALSE; jres_N71302 := NIL;
        jtry_N71302(); jres_N71302 := jr_takeExc();
        IF jres_N71302 # NIL THEN
            jexc_N71302 := jr_excObj(jres_N71302);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71302) THEN
                l_e := jexc_N71302;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71302);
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
    jres_N71919: Object;
    jexc_N71919: Object;
    jtbrk_N71919: BOOLEAN;
    jtcont_N71919: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71919();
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
  END jtry_N71919;
BEGIN
        jtbrk_N71919 := FALSE; jtcont_N71919 := FALSE; jres_N71919 := NIL;
        jtry_N71919(); jres_N71919 := jr_takeExc();
        IF jres_N71919 # NIL THEN
            jexc_N71919 := jr_excObj(jres_N71919);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71919) THEN
                l_e := jexc_N71919;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71919);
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
    jres_N72399: Object;
    jexc_N72399: Object;
    jtbrk_N72399: BOOLEAN;
    jtcont_N72399: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72399();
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
  END jtry_N72399;
BEGIN
        jtbrk_N72399 := FALSE; jtcont_N72399 := FALSE; jres_N72399 := NIL;
        jtry_N72399(); jres_N72399 := jr_takeExc();
        IF jres_N72399 # NIL THEN
            jexc_N72399 := jr_excObj(jres_N72399);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72399) THEN
                l_e := jexc_N72399;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72399);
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
    jres_N72911: Object;
    jexc_N72911: Object;
    jtbrk_N72911: BOOLEAN;
    jtcont_N72911: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72911();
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
  END jtry_N72911;
BEGIN
        jtbrk_N72911 := FALSE; jtcont_N72911 := FALSE; jres_N72911 := NIL;
        jtry_N72911(); jres_N72911 := jr_takeExc();
        IF jres_N72911 # NIL THEN
            jexc_N72911 := jr_excObj(jres_N72911);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72911) THEN
                l_e := jexc_N72911;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72911);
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
    jres_N73528: Object;
    jexc_N73528: Object;
    jtbrk_N73528: BOOLEAN;
    jtcont_N73528: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73528();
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
  END jtry_N73528;
BEGIN
        jtbrk_N73528 := FALSE; jtcont_N73528 := FALSE; jres_N73528 := NIL;
        jtry_N73528(); jres_N73528 := jr_takeExc();
        IF jres_N73528 # NIL THEN
            jexc_N73528 := jr_excObj(jres_N73528);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73528) THEN
                l_e := jexc_N73528;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73528);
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
    jres_N74008: Object;
    jexc_N74008: Object;
    jtbrk_N74008: BOOLEAN;
    jtcont_N74008: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74008();
  BEGIN
            l_visitorFileFilter := VisitorFileFilter__new_1__hO(DirectoryBooleanFileVisitor__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_files := jm_search_2__hOO__cSubDirectory(this.f_subDirectory, l_visitorFileFilter, AbFile__s_createAbFile_1__hT(l_path));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_files; jret := TRUE; RETURN;
  END jtry_N74008;
BEGIN
        jtbrk_N74008 := FALSE; jtcont_N74008 := FALSE; jres_N74008 := NIL;
        jtry_N74008(); jres_N74008 := jr_takeExc();
        IF jres_N74008 # NIL THEN
            jexc_N74008 := jr_excObj(jres_N74008);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74008) THEN
                l_e := jexc_N74008;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("Error: "), jr_strO(l_e)), jr_strx("\nMsg: ")), jm_getMessage_0__h(l_e)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N74008);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
        RETURN NIL;
    RETURN NIL;
END m_getDirectories_1__pT_rO;

