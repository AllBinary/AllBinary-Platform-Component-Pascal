(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass AbFile extends Object implements AbFileInterface*)
TYPE
  AbFile* = POINTER TO AbFileDesc;
  AbFileDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_file*: Object;
  END;
VAR
  AbFile__sinit: BOOLEAN;
  AbFile__sv_NULL_FILE*: Object;
PROCEDURE AbFile__sget_NULL_FILE*(): Object; BEGIN AbFile__clinit(); RETURN AbFile__sv_NULL_FILE END AbFile__sget_NULL_FILE;
PROCEDURE AbFile__sset_NULL_FILE*(v: Object): Object; BEGIN AbFile__clinit(); AbFile__sv_NULL_FILE := v; RETURN v END AbFile__sset_NULL_FILE;
PROCEDURE AbFile__clinit*();
BEGIN
    IF AbFile__sinit THEN RETURN END;
    AbFile__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbFile__sv_NULL_FILE := AbFile__s_createAbFileFromRawPath_1__hT(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END AbFile__clinit;
PROCEDURE AbFile__initFields*(this: AbFile);
BEGIN
END AbFile__initFields;
PROCEDURE AbFile__s_createAbFileWithChild_2__pOT*(l_file_j1: Object; l_childPathName: Object): Object;
BEGIN
    AbFile__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFile__new_1__hO(File__new_2__hOT(jm_getFile_0__h__cAbFile(l_file_j1), l_childPathName));
    RETURN NIL;
END AbFile__s_createAbFileWithChild_2__pOT;
PROCEDURE AbFile__s_createAbFile_1__pT*(l_filePath: Object): Object;
BEGIN
    AbFile__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFile__new_1__hO(File__new_1__hT(jm_toFileSystemString_0__h__cAbPath(AbPath__new_2__hTT(l_filePath, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())))));
    RETURN NIL;
END AbFile__s_createAbFile_1__pT;
PROCEDURE AbFile__s_createAbFilePathAndName_2__pTT*(l_filePath: Object; l_fileName: Object): Object;
BEGIN
    AbFile__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFile__new_1__hO(File__new_2__hTT(jm_toFileSystemString_0__h__cAbPath(AbPath__new_2__hTT(l_filePath, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()))), l_fileName));
    RETURN NIL;
END AbFile__s_createAbFilePathAndName_2__pTT;
PROCEDURE AbFile__s_createAbFileFromAbPath_1__pO*(l_abPath: Object): Object;
BEGIN
    AbFile__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFile__new_1__hO(File__new_1__hT(jm_toFileSystemString_0__h__cAbPath(l_abPath)));
    RETURN NIL;
END AbFile__s_createAbFileFromAbPath_1__pO;
PROCEDURE AbFile__s_createAbFileFromRawPath_1__pT*(l_filePath: Object): Object;
BEGIN
    AbFile__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFile__new_1__hO(File__new_1__hT(l_filePath));
    RETURN NIL;
END AbFile__s_createAbFileFromRawPath_1__pT;
PROCEDURE AbFile__init_1__pO*(this: AbFile; l_file: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbFile__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_file := l_file;
END AbFile__init_1__pO;
PROCEDURE AbFile__new_1__pO*(l_file: Object): Object;
  VAR this: AbFile;
BEGIN
    AbFile__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFile__init_1__pO(this, l_file);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFile__new_1__pO;
PROCEDURE (VAR this: AbFileDesc) m_getFile_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_file;
    RETURN NIL;
END m_getFile_0__p_rO;
PROCEDURE (VAR this: AbFileDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getName_0__h__cFile(this.f_file);
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: AbFileDesc) m_getParent_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getParent_0__h__cFile(this.f_file);
    RETURN NIL;
END m_getParent_0__p_rT;
PROCEDURE (VAR this: AbFileDesc) m_getParentFile_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getParentFile_0__h__cFile(this.f_file);
    RETURN NIL;
END m_getParentFile_0__p_rO;
PROCEDURE (VAR this: AbFileDesc) m_getPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getPath_0__h__cFile(this.f_file);
    RETURN NIL;
END m_getPath_0__p_rT;
PROCEDURE (VAR this: AbFileDesc) m_isAbsolute_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isAbsolute_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_isAbsolute_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_getAbsolutePath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getAbsolutePath_0__h__cFile(this.f_file);
    RETURN NIL;
END m_getAbsolutePath_0__p_rT;
PROCEDURE (VAR this: AbFileDesc) m_getAbsoluteFile_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getAbsoluteFile_0__h__cFile(this.f_file);
    RETURN NIL;
END m_getAbsoluteFile_0__p_rO;
PROCEDURE (VAR this: AbFileDesc) m_getCanonicalPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getCanonicalPath_0__h__cFile(this.f_file);
    RETURN NIL;
END m_getCanonicalPath_0__p_rT;
PROCEDURE (VAR this: AbFileDesc) m_getCanonicalFile_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getCanonicalFile_0__h__cFile(this.f_file);
    RETURN NIL;
END m_getCanonicalFile_0__p_rO;
PROCEDURE (VAR this: AbFileDesc) m_toURI_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toURI_0__h__cFile(this.f_file);
    RETURN NIL;
END m_toURI_0__p_rO;
PROCEDURE (VAR this: AbFileDesc) m_canRead_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_canRead_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_canRead_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_canWrite_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_canWrite_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_canWrite_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_exists_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_exists_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_exists_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_isDirectory_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isDirectory_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_isDirectory_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_isFile_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isFile_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_isFile_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_isHidden_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isHidden_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_isHidden_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_lastModified_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_lastModified_0__h__cFile(this.f_file);
    RETURN 0;
END m_lastModified_0__p_rJ;
PROCEDURE (VAR this: AbFileDesc) m_length_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_length_0__h__cFile(this.f_file);
    RETURN 0;
END m_length_0__p_rJ;
PROCEDURE (VAR this: AbFileDesc) m_createNewFile_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_createNewFile_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_createNewFile_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_delete_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_delete_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_delete_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_deleteOnExit_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_deleteOnExit_0__h__cFile(this.f_file);
        IF jr_exc # NIL THEN RETURN END;
END m_deleteOnExit_0__p_rV;
PROCEDURE (VAR this: AbFileDesc) m_list_0__p_rAT*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jm_list_0__h__cFile(this.f_file);
    RETURN NIL;
END m_list_0__p_rAT;
PROCEDURE (VAR this: AbFileDesc) m_listWithFilter_1__pO_rAT*(l_filter: Object): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jm_list_1__hO__cFile(this.f_file, l_filter);
    RETURN NIL;
END m_listWithFilter_1__pO_rAT;
PROCEDURE (VAR this: AbFileDesc) m_listFiles_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_toObjArray(jm_listFiles_0__h__cFile(this.f_file));
    RETURN NIL;
END m_listFiles_0__p_rAO;
PROCEDURE (VAR this: AbFileDesc) m_listFilesFileNameFilter_1__pO_rAO*(l_filter: Object): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_toObjArray(jm_listFiles_1__hO__cFile(this.f_file, l_filter));
    RETURN NIL;
END m_listFilesFileNameFilter_1__pO_rAO;
PROCEDURE (VAR this: AbFileDesc) m_listFilesFileFilter_1__pO_rAO*(l_filter_j1: Object): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_toObjArray(jm_listFiles_1__hO__cFile(this.f_file, l_filter_j1));
    RETURN NIL;
END m_listFilesFileFilter_1__pO_rAO;
PROCEDURE (VAR this: AbFileDesc) m_mkdir_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_mkdir_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_mkdir_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_mkdirs_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_mkdirs_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_mkdirs_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_renameTo_1__pO_rZ*(l_dest: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_renameTo_1__hO__cFile(this.f_file, jm_getFile_0__h__cAbFile(l_dest));
    RETURN FALSE;
END m_renameTo_1__pO_rZ;
PROCEDURE (VAR this: AbFileDesc) m_setLastModified_1__pJ_rZ*(l_time: LONGINT): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_setLastModified_1__hJ__cFile(this.f_file, l_time);
    RETURN FALSE;
END m_setLastModified_1__pJ_rZ;
PROCEDURE (VAR this: AbFileDesc) m_setReadOnly_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_setReadOnly_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_setReadOnly_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_setWritable_2__pZZ_rZ*(l_writable: BOOLEAN; l_ownerOnly: BOOLEAN): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_setExecutable_2__hZZ__cFile(this.f_file, l_writable, l_ownerOnly);
    RETURN FALSE;
END m_setWritable_2__pZZ_rZ;
PROCEDURE (VAR this: AbFileDesc) m_setWritable_1__pZ_rZ*(l_writable: BOOLEAN): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_setWritable_1__hZ__cFile(this.f_file, l_writable);
    RETURN FALSE;
END m_setWritable_1__pZ_rZ;
PROCEDURE (VAR this: AbFileDesc) m_setReadable_2__pZZ_rZ*(l_readable: BOOLEAN; l_ownerOnly: BOOLEAN): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_setReadable_2__hZZ__cFile(this.f_file, l_readable, l_ownerOnly);
    RETURN FALSE;
END m_setReadable_2__pZZ_rZ;
PROCEDURE (VAR this: AbFileDesc) m_setReadable_1__pZ_rZ*(l_readable: BOOLEAN): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_setReadable_1__hZ__cFile(this.f_file, l_readable);
    RETURN FALSE;
END m_setReadable_1__pZ_rZ;
PROCEDURE (VAR this: AbFileDesc) m_setExecutable_2__pZZ_rZ*(l_executable: BOOLEAN; l_ownerOnly: BOOLEAN): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_setExecutable_2__hZZ__cFile(this.f_file, l_executable, l_ownerOnly);
    RETURN FALSE;
END m_setExecutable_2__pZZ_rZ;
PROCEDURE (VAR this: AbFileDesc) m_setExecutable_1__pZ_rZ*(l_executable: BOOLEAN): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_setExecutable_1__hZ__cFile(this.f_file, l_executable);
    RETURN FALSE;
END m_setExecutable_1__pZ_rZ;
PROCEDURE (VAR this: AbFileDesc) m_canExecute_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_canExecute_0__h__cFile(this.f_file);
    RETURN FALSE;
END m_canExecute_0__p_rZ;
PROCEDURE (VAR this: AbFileDesc) m_getTotalSpace_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_getTotalSpace_0__h__cFile(this.f_file);
    RETURN 0;
END m_getTotalSpace_0__p_rJ;
PROCEDURE (VAR this: AbFileDesc) m_getFreeSpace_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_getFreeSpace_0__h__cFile(this.f_file);
    RETURN 0;
END m_getFreeSpace_0__p_rJ;
PROCEDURE (VAR this: AbFileDesc) m_getUsableSpace_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_getUsableSpace_0__h__cFile(this.f_file);
    RETURN 0;
END m_getUsableSpace_0__p_rJ;
PROCEDURE (VAR this: AbFileDesc) m_compareTo_1__pO_rI*(l_pathname: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_compareTo_1__hO__cFile(this.f_file, l_pathname);
    RETURN 0;
END m_compareTo_1__pO_rI;
PROCEDURE (VAR this: AbFileDesc) m_equals_1__pO_rZ*(l_obj: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_equalsNotstring_2__hOO__cTsUtil(TsUtil__s_getInstance_0__h(), this.f_file, l_obj);
    RETURN FALSE;
END m_equals_1__pO_rZ;
PROCEDURE (VAR this: AbFileDesc) m_hashCode_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_hashCode_0__h__cFile(this.f_file);
    RETURN 0;
END m_hashCode_0__p_rI;
PROCEDURE (VAR this: AbFileDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cFile(this.f_file);
    RETURN NIL;
END m_toString_0__p_rT;

