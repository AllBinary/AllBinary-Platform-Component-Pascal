(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.globals*)

(*jclass URLGLOBALS extends Object*)
TYPE
  URLGLOBALS* = POINTER TO URLGLOBALSDesc;
  URLGLOBALSDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  URLGLOBALS__sinit: BOOLEAN;
  URLGLOBALS__sv_urlGlobalsInterface*: Object;
PROCEDURE URLGLOBALS__sget_urlGlobalsInterface*(): Object; BEGIN URLGLOBALS__clinit(); RETURN URLGLOBALS__sv_urlGlobalsInterface END URLGLOBALS__sget_urlGlobalsInterface;
PROCEDURE URLGLOBALS__sset_urlGlobalsInterface*(v: Object): Object; BEGIN URLGLOBALS__clinit(); URLGLOBALS__sv_urlGlobalsInterface := v; RETURN v END URLGLOBALS__sset_urlGlobalsInterface;
PROCEDURE URLGLOBALS__clinit*();
BEGIN
    IF URLGLOBALS__sinit THEN RETURN END;
    URLGLOBALS__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    URLGLOBALS__sv_urlGlobalsInterface := AppUrlGlobals__sget_NULL_APP_URL_GLOBALS();
    IF jr_exc # NIL THEN RETURN END;
END URLGLOBALS__clinit;
PROCEDURE URLGLOBALS__initFields*(this: URLGLOBALS);
BEGIN
END URLGLOBALS__initFields;
PROCEDURE URLGLOBALS__init_0__p*(this: URLGLOBALS);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    URLGLOBALS__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END URLGLOBALS__init_0__p;
PROCEDURE URLGLOBALS__new_0__p*(): Object;
  VAR this: URLGLOBALS;
BEGIN
    URLGLOBALS__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    URLGLOBALS__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END URLGLOBALS__new_0__p;
PROCEDURE URLGLOBALS__s_init_1__pO*(l_urlGlobalsInterface: Object);
BEGIN
    URLGLOBALS__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(URLGLOBALS__sget_urlGlobalsInterface(), l_urlGlobalsInterface);
        IF jr_exc # NIL THEN RETURN END;
END URLGLOBALS__s_init_1__pO;
PROCEDURE URLGLOBALS__s_isTestingMode_0__p*(): BOOLEAN;
BEGIN
    URLGLOBALS__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN jm_isTestingMode_0__h__cUrlGlobalsInterface(URLGLOBALS__sget_urlGlobalsInterface());
    RETURN FALSE;
END URLGLOBALS__s_isTestingMode_0__p;
PROCEDURE URLGLOBALS__s_getWebappPath_0__p*(): Object;
BEGIN
    URLGLOBALS__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getWebappPath_0__h__cUrlGlobalsInterface(URLGLOBALS__sget_urlGlobalsInterface());
    RETURN NIL;
END URLGLOBALS__s_getWebappPath_0__p;
PROCEDURE URLGLOBALS__s_getTestHtmlPath_0__p*(): Object;
BEGIN
    URLGLOBALS__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getTestHtmlPath_0__h__cUrlGlobalsInterface(URLGLOBALS__sget_urlGlobalsInterface());
    RETURN NIL;
END URLGLOBALS__s_getTestHtmlPath_0__p;
PROCEDURE URLGLOBALS__s_getMainPath_0__p*(): Object;
BEGIN
    URLGLOBALS__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getMainPath_0__h__cUrlGlobalsInterface(URLGLOBALS__sget_urlGlobalsInterface());
    RETURN NIL;
END URLGLOBALS__s_getMainPath_0__p;

