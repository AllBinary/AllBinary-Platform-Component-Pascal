(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.file.upload*)

(*jclass HttpFilePermissions extends Object*)
TYPE
  HttpFilePermissions* = POINTER TO HttpFilePermissionsDesc;
  HttpFilePermissionsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_file*: Object;
    f_userRoles*: Object;
  END;
VAR
  HttpFilePermissions__sinit: BOOLEAN;
PROCEDURE HttpFilePermissions__clinit*();
BEGIN
    IF HttpFilePermissions__sinit THEN RETURN END;
    HttpFilePermissions__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HttpFilePermissions__clinit;
PROCEDURE HttpFilePermissions__initFields*(this: HttpFilePermissions);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_userRoles := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HttpFilePermissions__initFields;
PROCEDURE HttpFilePermissions__init_1__pO*(this: HttpFilePermissions; l_fullPath: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HttpFilePermissions__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_file := AbFile__s_createAbFileFromAbPath_1__hO(AbPath__new_2__hTT(jm_toFileSystemString_0__h__cAbPath(l_fullPath), jgetf_FILE__cFileUploadData(FileUploadData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Loading Privileges: "), jm_toFileSystemString_0__h__cAbPath(l_fullPath)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF HttpFilePermissions__u_isFile_0__h(this) THEN
            jm_add_1__hO__cBasicArrayList(this.f_userRoles, jgetf_ADMINISTRATOR__cBasicUserRoleFactory(BasicUserRoleFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("User Roles: "), jr_strO(this.f_userRoles)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END HttpFilePermissions__init_1__pO;
PROCEDURE HttpFilePermissions__new_1__pO*(l_fullPath: Object): Object;
  VAR this: HttpFilePermissions;
BEGIN
    HttpFilePermissions__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HttpFilePermissions__init_1__pO(this, l_fullPath);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HttpFilePermissions__new_1__pO;
PROCEDURE (VAR this: HttpFilePermissionsDesc) m_isFile_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isFile_0__h__cAbFile(this.f_file);
    RETURN FALSE;
END m_isFile_0__p_rZ;
PROCEDURE (VAR this: HttpFilePermissionsDesc) m_getUserRoles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userRoles;
    RETURN NIL;
END m_getUserRoles_0__p_rO;

