(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.file.upload*)

(*jclass HttpFilePermissionsUtil extends Object*)
TYPE
  HttpFilePermissionsUtil* = POINTER TO HttpFilePermissionsUtilDesc;
  HttpFilePermissionsUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HttpFilePermissionsUtil__sinit: BOOLEAN;
  HttpFilePermissionsUtil__sv_instance*: Object;
PROCEDURE HttpFilePermissionsUtil__sget_instance*(): Object; BEGIN HttpFilePermissionsUtil__clinit(); RETURN HttpFilePermissionsUtil__sv_instance END HttpFilePermissionsUtil__sget_instance;
PROCEDURE HttpFilePermissionsUtil__sset_instance*(v: Object): Object; BEGIN HttpFilePermissionsUtil__clinit(); HttpFilePermissionsUtil__sv_instance := v; RETURN v END HttpFilePermissionsUtil__sset_instance;
PROCEDURE HttpFilePermissionsUtil__clinit*();
BEGIN
    IF HttpFilePermissionsUtil__sinit THEN RETURN END;
    HttpFilePermissionsUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HttpFilePermissionsUtil__sv_instance := HttpFilePermissionsUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HttpFilePermissionsUtil__clinit;
PROCEDURE HttpFilePermissionsUtil__initFields*(this: HttpFilePermissionsUtil);
BEGIN
END HttpFilePermissionsUtil__initFields;
PROCEDURE HttpFilePermissionsUtil__init_0__p*(this: HttpFilePermissionsUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HttpFilePermissionsUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HttpFilePermissionsUtil__init_0__p;
PROCEDURE HttpFilePermissionsUtil__new_0__p*(): Object;
  VAR this: HttpFilePermissionsUtil;
BEGIN
    HttpFilePermissionsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HttpFilePermissionsUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HttpFilePermissionsUtil__new_0__p;
PROCEDURE HttpFilePermissionsUtil__s_getInstance_0__p*(): Object;
BEGIN
    HttpFilePermissionsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HttpFilePermissionsUtil__sget_instance();
    RETURN NIL;
END HttpFilePermissionsUtil__s_getInstance_0__p;
PROCEDURE (VAR this: HttpFilePermissionsUtilDesc) m_create_1__pO_rV*(l_path: Object), EXTENSIBLE;
  VAR
    l_file: Object;
BEGIN
        l_file := AbFile__s_createAbFileFromAbPath_1__hO(l_path);
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isFile_0__h__cAbFile(l_file)) THEN
            jm_createNewFile_0__h__cAbFile(l_file);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_create_1__pO_rV;

