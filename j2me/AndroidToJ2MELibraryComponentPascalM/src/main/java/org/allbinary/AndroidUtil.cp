(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass AndroidUtil extends Object*)
TYPE
  AndroidUtil* = POINTER TO AndroidUtilDesc;
  AndroidUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AndroidUtil__sinit: BOOLEAN;
  AndroidUtil__sv_NULL_ACTIVITY*: Object;
  AndroidUtil__sv_version*: INTEGER;
PROCEDURE AndroidUtil__sget_NULL_ACTIVITY*(): Object; BEGIN AndroidUtil__clinit(); RETURN AndroidUtil__sv_NULL_ACTIVITY END AndroidUtil__sget_NULL_ACTIVITY;
PROCEDURE AndroidUtil__sset_NULL_ACTIVITY*(v: Object): Object; BEGIN AndroidUtil__clinit(); AndroidUtil__sv_NULL_ACTIVITY := v; RETURN v END AndroidUtil__sset_NULL_ACTIVITY;
PROCEDURE AndroidUtil__sget_version*(): INTEGER; BEGIN AndroidUtil__clinit(); RETURN AndroidUtil__sv_version END AndroidUtil__sget_version;
PROCEDURE AndroidUtil__sset_version*(v: INTEGER): INTEGER; BEGIN AndroidUtil__clinit(); AndroidUtil__sv_version := v; RETURN v END AndroidUtil__sset_version;
PROCEDURE AndroidUtil__clinit*();
BEGIN
    IF AndroidUtil__sinit THEN RETURN END;
    AndroidUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidUtil__sv_NULL_ACTIVITY := Activity__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    AndroidUtil__sv_version := Integer__s_parseInt_1__hU(jgetf_SDK(Build__sget_VERSION()));
    IF jr_exc # NIL THEN RETURN END;
END AndroidUtil__clinit;
PROCEDURE AndroidUtil__initFields*(this: AndroidUtil);
BEGIN
END AndroidUtil__initFields;
PROCEDURE AndroidUtil__init_0__p*(this: AndroidUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AndroidUtil__init_0__p;
PROCEDURE AndroidUtil__new_0__p*(): Object;
  VAR this: AndroidUtil;
BEGIN
    AndroidUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidUtil__new_0__p;
PROCEDURE AndroidUtil__s_isMemoryRestrictive_0__p*(): BOOLEAN;
BEGIN
    AndroidUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        IF (AndroidUtil__sget_version() < 30) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END AndroidUtil__s_isMemoryRestrictive_0__p;
PROCEDURE AndroidUtil__s_isAndroid_0__p*(): BOOLEAN;
BEGIN
    AndroidUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END AndroidUtil__s_isAndroid_0__p;

