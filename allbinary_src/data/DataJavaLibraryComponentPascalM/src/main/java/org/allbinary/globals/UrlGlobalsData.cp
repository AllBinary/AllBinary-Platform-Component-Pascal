(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.globals*)

(*jclass UrlGlobalsData extends Object*)
TYPE
  UrlGlobalsData* = POINTER TO UrlGlobalsDataDesc;
  UrlGlobalsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UrlGlobalsData__sinit: BOOLEAN;
  UrlGlobalsData__sv_NAME*: Object;
  UrlGlobalsData__sv_WEBAPPPATH*: Object;
  UrlGlobalsData__sv_TESTINGMODE*: Object;
  UrlGlobalsData__sv_TESTINGHTMLPATH*: Object;
  UrlGlobalsData__sv_MAINPATH*: Object;
PROCEDURE UrlGlobalsData__sget_NAME*(): Object; BEGIN UrlGlobalsData__clinit(); RETURN UrlGlobalsData__sv_NAME END UrlGlobalsData__sget_NAME;
PROCEDURE UrlGlobalsData__sset_NAME*(v: Object): Object; BEGIN UrlGlobalsData__clinit(); UrlGlobalsData__sv_NAME := v; RETURN v END UrlGlobalsData__sset_NAME;
PROCEDURE UrlGlobalsData__sget_WEBAPPPATH*(): Object; BEGIN UrlGlobalsData__clinit(); RETURN UrlGlobalsData__sv_WEBAPPPATH END UrlGlobalsData__sget_WEBAPPPATH;
PROCEDURE UrlGlobalsData__sset_WEBAPPPATH*(v: Object): Object; BEGIN UrlGlobalsData__clinit(); UrlGlobalsData__sv_WEBAPPPATH := v; RETURN v END UrlGlobalsData__sset_WEBAPPPATH;
PROCEDURE UrlGlobalsData__sget_TESTINGMODE*(): Object; BEGIN UrlGlobalsData__clinit(); RETURN UrlGlobalsData__sv_TESTINGMODE END UrlGlobalsData__sget_TESTINGMODE;
PROCEDURE UrlGlobalsData__sset_TESTINGMODE*(v: Object): Object; BEGIN UrlGlobalsData__clinit(); UrlGlobalsData__sv_TESTINGMODE := v; RETURN v END UrlGlobalsData__sset_TESTINGMODE;
PROCEDURE UrlGlobalsData__sget_TESTINGHTMLPATH*(): Object; BEGIN UrlGlobalsData__clinit(); RETURN UrlGlobalsData__sv_TESTINGHTMLPATH END UrlGlobalsData__sget_TESTINGHTMLPATH;
PROCEDURE UrlGlobalsData__sset_TESTINGHTMLPATH*(v: Object): Object; BEGIN UrlGlobalsData__clinit(); UrlGlobalsData__sv_TESTINGHTMLPATH := v; RETURN v END UrlGlobalsData__sset_TESTINGHTMLPATH;
PROCEDURE UrlGlobalsData__sget_MAINPATH*(): Object; BEGIN UrlGlobalsData__clinit(); RETURN UrlGlobalsData__sv_MAINPATH END UrlGlobalsData__sget_MAINPATH;
PROCEDURE UrlGlobalsData__sset_MAINPATH*(v: Object): Object; BEGIN UrlGlobalsData__clinit(); UrlGlobalsData__sv_MAINPATH := v; RETURN v END UrlGlobalsData__sset_MAINPATH;
PROCEDURE UrlGlobalsData__clinit*();
BEGIN
    IF UrlGlobalsData__sinit THEN RETURN END;
    UrlGlobalsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UrlGlobalsData__sv_NAME := jr_str("URLGLOBALS_NAME");
    IF jr_exc # NIL THEN RETURN END;
    UrlGlobalsData__sv_WEBAPPPATH := jr_str("URLGLOBALS_WEBAPPPATH");
    IF jr_exc # NIL THEN RETURN END;
    UrlGlobalsData__sv_TESTINGMODE := jr_str("URLGLOBALS_TESTINGMODE");
    IF jr_exc # NIL THEN RETURN END;
    UrlGlobalsData__sv_TESTINGHTMLPATH := jr_str("URLGLOBALS_TESTINGHTMLPATH");
    IF jr_exc # NIL THEN RETURN END;
    UrlGlobalsData__sv_MAINPATH := jr_str("URLGLOBALS_MAINPATH");
    IF jr_exc # NIL THEN RETURN END;
END UrlGlobalsData__clinit;
PROCEDURE UrlGlobalsData__initFields*(this: UrlGlobalsData);
BEGIN
END UrlGlobalsData__initFields;
PROCEDURE UrlGlobalsData__init_0__p*(this: UrlGlobalsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UrlGlobalsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UrlGlobalsData__init_0__p;
PROCEDURE UrlGlobalsData__new_0__p*(): Object;
  VAR this: UrlGlobalsData;
BEGIN
    UrlGlobalsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UrlGlobalsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UrlGlobalsData__new_0__p;

