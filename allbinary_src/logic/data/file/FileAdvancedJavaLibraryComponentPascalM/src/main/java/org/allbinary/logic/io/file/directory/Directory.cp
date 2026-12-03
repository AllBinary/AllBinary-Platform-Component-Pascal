(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.directory*)

(*jclass Directory extends Object*)
TYPE
  Directory* = POINTER TO DirectoryDesc;
  DirectoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  Directory__sinit: BOOLEAN;
  Directory__sv_instance*: Object;
PROCEDURE Directory__sget_instance*(): Object; BEGIN Directory__clinit(); RETURN Directory__sv_instance END Directory__sget_instance;
PROCEDURE Directory__sset_instance*(v: Object): Object; BEGIN Directory__clinit(); Directory__sv_instance := v; RETURN v END Directory__sset_instance;
PROCEDURE Directory__clinit*();
BEGIN
    IF Directory__sinit THEN RETURN END;
    Directory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Directory__sv_instance := Directory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Directory__clinit;
PROCEDURE Directory__initFields*(this: Directory);
BEGIN
END Directory__initFields;
PROCEDURE Directory__s_getInstance_0__p*(): Object;
BEGIN
    Directory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Directory__sget_instance();
    RETURN NIL;
END Directory__s_getInstance_0__p;
PROCEDURE Directory__init_0__p*(this: Directory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Directory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Directory__init_0__p;
PROCEDURE Directory__new_0__p*(): Object;
  VAR this: Directory;
BEGIN
    Directory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Directory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Directory__new_0__p;
PROCEDURE (VAR this: DirectoryDesc) m_create_1__pO_rZ*(l_directoryAbPath: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN Directory__u_create_1__hT(this.jself, jm_toFileSystemString_0__h__cAbPath(l_directoryAbPath));
    RETURN FALSE;
END m_create_1__pO_rZ;
PROCEDURE (VAR this: DirectoryDesc) m_remove_1__pO_rV*(l_existingDirectoryAbPath: Object), EXTENSIBLE;
BEGIN
        Directory__u_remove_1__hT(this.jself, jm_toFileSystemString_0__h__cAbPath(l_existingDirectoryAbPath));
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: DirectoryDesc) m_create_1__pT_rZ*(l_directory: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_directoryFile: Object;
    l_e: Object;
    jres_N70634: Object;
    jexc_N70634: Object;
    jtbrk_N70634: BOOLEAN;
    jtcont_N70634: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N70634();
  BEGIN
            l_directoryFile := jm_getInstance_1__hT__cFileFactory(FileFactory__s_getInstance_0__h(), l_directory);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isDirectory_0__h__cAbFile(l_directoryFile)) THEN
                PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Creating Directories: "), l_directory), this.jself, jr_str("create"));
                IF jr_exc # NIL THEN RETURN END;
                IF (~jm_mkdirs_0__h__cAbFile(l_directoryFile)) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N70634;
BEGIN
        jtbrk_N70634 := FALSE; jtcont_N70634 := FALSE; jres_N70634 := NIL;
        jtry_N70634(); jres_N70634 := jr_takeExc();
        IF jres_N70634 # NIL THEN
            jexc_N70634 := jr_excObj(jres_N70634);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N70634) THEN
                l_e := jexc_N70634;
            PreLogUtil__s_putOE_4__hTOTU(jr_concat(jr_str("Error Creating Directories: "), l_directory), this.jself, jr_str("create"), l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N70634);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_create_1__pT_rZ;
PROCEDURE (VAR this: DirectoryDesc) m_remove_1__pT_rV*(l_existingDirectory: Object), EXTENSIBLE;
  VAR
    l_existingDirectoryFile: Object;
BEGIN
        l_existingDirectoryFile := jm_getInstance_1__hT__cFileFactory(FileFactory__s_getInstance_0__h(), l_existingDirectory);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isDirectory_0__h__cAbFile(l_existingDirectoryFile) THEN
            IF (jr_alen(jm_list_0__h__cAbFile(l_existingDirectoryFile)) > 0) THEN
                jr_throw(Exception__new_1__hT(jr_concat(jr_concat(jr_str("Did not remove category: "), l_existingDirectory), jr_str(" because files exist"))));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF jm_delete_0__h__cAbFile(l_existingDirectoryFile) THEN
                PreLogUtil__s_put_3__hTTT(jr_concat(jr_str("Successfully Removed: "), l_existingDirectory), jr_str("Directory"), jr_str("remove"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("Category Directory Is Missing:"), l_existingDirectory)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pT_rV;
PROCEDURE (VAR this: DirectoryDesc) m_search_2__pOO_rO*(l_fileFilter: Object; l_file: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Directory__u_search_3__hOOZ(this.jself, l_fileFilter, l_file, FALSE);
    RETURN NIL;
END m_search_2__pOO_rO;
PROCEDURE (VAR this: DirectoryDesc) m_search_3__pOOZ_rO*(l_fileFilter: Object; l_file: Object; l_isRecursiveSearch: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_fileList: Object;
    l_recursiveFileList: Object;
    l_fileArray: JObjArray;
    l_files: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_fileList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        
        IF jm_isDirectory_0__h__cAbFile(l_file) THEN
            l_fileArray := jm_listFilesFileFilter_1__hO__cAbFile(l_file, l_fileFilter);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_fileArray = NIL) THEN
                RETURN l_fileList;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_files := FileWrapperUtil__s_wrapFiles_1__hAO(l_fileArray);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_files = NIL) THEN
                RETURN l_fileList;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_size := jr_alen(l_files);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hO__cBasicArrayList(l_fileList, l_files.a[l_index]);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF l_isRecursiveSearch THEN
                    l_recursiveFileList := Directory__u_search_3__hOOZ(this.jself, l_fileFilter, l_files.a[l_index], l_isRecursiveSearch);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_addAllList_1__hO__cBasicArrayList(l_fileList, l_recursiveFileList);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_fileList;
    RETURN NIL;
END m_search_3__pOOZ_rO;
PROCEDURE (VAR this: DirectoryDesc) m_search_1__pO_rO*(l_file: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Directory__u_search_2__hOZ(this.jself, l_file, FALSE);
    RETURN NIL;
END m_search_1__pO_rO;
PROCEDURE (VAR this: DirectoryDesc) m_search_2__pOZ_rO*(l_file: Object; l_isRecursiveSearch: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_fileList: Object;
    l_recursiveFileList: Object;
    l_fileArray: JObjArray;
    l_files: JObjArray;
    l_index: INTEGER;
BEGIN
        l_fileList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        
        IF jm_isDirectory_0__h__cAbFile(l_file) THEN
            l_fileArray := jm_listFiles_0__h__cAbFile(l_file);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_fileArray = NIL) THEN
                RETURN l_fileList;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_files := FileWrapperUtil__s_wrapFiles_1__hAO(l_fileArray);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_files = NIL) THEN
                RETURN l_fileList;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_files)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hO__cBasicArrayList(l_fileList, l_files.a[l_index]);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF l_isRecursiveSearch THEN
                    l_recursiveFileList := Directory__u_search_2__hOZ(this.jself, l_files.a[l_index], l_isRecursiveSearch);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_addAllList_1__hO__cBasicArrayList(l_fileList, l_recursiveFileList);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_fileList;
    RETURN NIL;
END m_search_2__pOZ_rO;
PROCEDURE (VAR this: DirectoryDesc) m_search_2__pTO_rO*(l_searchValue: Object; l_file: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Directory__u_search_3__hTOZ(this.jself, l_searchValue, l_file, FALSE);
    RETURN NIL;
END m_search_2__pTO_rO;
PROCEDURE (VAR this: DirectoryDesc) m_search_3__pTOZ_rO*(l_searchValue: Object; l_file: Object; l_isRecursiveSearch: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_fileList: Object;
    l_recursiveFileList: Object;
    l_fileArray: JObjArray;
    l_files: JObjArray;
    l_index: INTEGER;
BEGIN
        l_fileList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        
        IF jm_isDirectory_0__h__cAbFile(l_file) THEN
            l_fileArray := jm_listFiles_0__h__cAbFile(l_file);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_fileArray = NIL) THEN
                RETURN l_fileList;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_files := FileWrapperUtil__s_wrapFiles_1__hAO(l_fileArray);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_files = NIL) THEN
                RETURN l_fileList;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_files)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (jm_indexOf_1__hT(jm_getPath_0__h(l_files.a[l_index]), l_searchValue) >= 0) THEN
                    jm_add_1__hO__cBasicArrayList(l_fileList, l_files.a[l_index]);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF l_isRecursiveSearch THEN
                    l_recursiveFileList := Directory__u_search_3__hTOZ(this.jself, l_searchValue, l_files.a[l_index], l_isRecursiveSearch);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_addAllList_1__hO__cBasicArrayList(l_fileList, l_recursiveFileList);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_fileList;
    RETURN NIL;
END m_search_3__pTOZ_rO;
PROCEDURE (VAR this: DirectoryDesc) m_search_2__pIO_rO*(l_level: INTEGER; l_file: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Directory__u_search_3__hIOZ(this.jself, l_level, l_file, FALSE);
    RETURN NIL;
END m_search_2__pIO_rO;
PROCEDURE (VAR this: DirectoryDesc) m_search_3__pIOZ_rO*(l_level: INTEGER; l_file: Object; l_isRecursiveSearch: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_fileList: Object;
    l_recursiveFileList: Object;
    l_fileArray: JObjArray;
    l_files: JObjArray;
    l_index: INTEGER;
BEGIN
        l_fileList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        
        IF jm_isDirectory_0__h__cAbFile(l_file) THEN
            l_fileArray := jm_listFiles_0__h__cAbFile(l_file);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_fileArray = NIL) THEN
                RETURN l_fileList;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_files := FileWrapperUtil__s_wrapFiles_1__hAO(l_fileArray);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_files = NIL) THEN
                RETURN l_fileList;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_files)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hO__cBasicArrayList(l_fileList, l_files.a[l_index]);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_level <= 0) THEN
                    RETURN l_fileList;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_recursiveFileList := Directory__u_search_3__hIOZ(this.jself, (l_level - 1), l_files.a[l_index], l_isRecursiveSearch);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_addAllList_1__hO__cBasicArrayList(l_fileList, l_recursiveFileList);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_fileList;
    RETURN NIL;
END m_search_3__pIOZ_rO;

