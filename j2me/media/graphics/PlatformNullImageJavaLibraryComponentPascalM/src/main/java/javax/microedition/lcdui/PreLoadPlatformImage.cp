(* Generated Code Do Not Modify *)
(*jpackage javax.microedition.lcdui*)

(*jclass PreLoadPlatformImage extends PlatformImage*)
TYPE
  PreLoadPlatformImage* = POINTER TO PreLoadPlatformImageDesc;
  PreLoadPlatformImageDesc* = EXTENSIBLE RECORD (PlatformImageDesc)
  END;
VAR
  PreLoadPlatformImage__sinit: BOOLEAN;
  PreLoadPlatformImage__sv_instance*: Object;
PROCEDURE PreLoadPlatformImage__sget_instance*(): Object; BEGIN PreLoadPlatformImage__clinit(); RETURN PreLoadPlatformImage__sv_instance END PreLoadPlatformImage__sget_instance;
PROCEDURE PreLoadPlatformImage__sset_instance*(v: Object): Object; BEGIN PreLoadPlatformImage__clinit(); PreLoadPlatformImage__sv_instance := v; RETURN v END PreLoadPlatformImage__sset_instance;
PROCEDURE PreLoadPlatformImage__clinit*();
BEGIN
    IF PreLoadPlatformImage__sinit THEN RETURN END;
    PreLoadPlatformImage__sinit := TRUE;
    PlatformImage__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PreLoadPlatformImage__sv_instance := PreLoadPlatformImage__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PreLoadPlatformImage__clinit;
PROCEDURE PreLoadPlatformImage__initFields*(this: PreLoadPlatformImage);
BEGIN
END PreLoadPlatformImage__initFields;
PROCEDURE PreLoadPlatformImage__init_0__p*(this: PreLoadPlatformImage);
BEGIN
    PlatformImage__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PreLoadPlatformImage__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PreLoadPlatformImage__init_0__p;
PROCEDURE PreLoadPlatformImage__new_0__p*(): Object;
  VAR this: PreLoadPlatformImage;
BEGIN
    PreLoadPlatformImage__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreLoadPlatformImage__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreLoadPlatformImage__new_0__p;
PROCEDURE PreLoadPlatformImage__s_getInstance_0__p*(): Object;
BEGIN
    PreLoadPlatformImage__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PreLoadPlatformImage__sget_instance();
    RETURN NIL;
END PreLoadPlatformImage__s_getInstance_0__p;

