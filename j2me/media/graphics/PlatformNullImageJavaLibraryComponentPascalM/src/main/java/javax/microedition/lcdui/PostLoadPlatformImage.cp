(* Generated Code Do Not Modify *)
(*jpackage javax.microedition.lcdui*)

(*jclass PostLoadPlatformImage extends PlatformImage*)
TYPE
  PostLoadPlatformImage* = POINTER TO PostLoadPlatformImageDesc;
  PostLoadPlatformImageDesc* = EXTENSIBLE RECORD (PlatformImageDesc)
  END;
VAR
  PostLoadPlatformImage__sinit: BOOLEAN;
  PostLoadPlatformImage__sv_instance*: Object;
PROCEDURE PostLoadPlatformImage__sget_instance*(): Object; BEGIN PostLoadPlatformImage__clinit(); RETURN PostLoadPlatformImage__sv_instance END PostLoadPlatformImage__sget_instance;
PROCEDURE PostLoadPlatformImage__sset_instance*(v: Object): Object; BEGIN PostLoadPlatformImage__clinit(); PostLoadPlatformImage__sv_instance := v; RETURN v END PostLoadPlatformImage__sset_instance;
PROCEDURE PostLoadPlatformImage__clinit*();
BEGIN
    IF PostLoadPlatformImage__sinit THEN RETURN END;
    PostLoadPlatformImage__sinit := TRUE;
    PlatformImage__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PostLoadPlatformImage__sv_instance := PostLoadPlatformImage__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PostLoadPlatformImage__clinit;
PROCEDURE PostLoadPlatformImage__initFields*(this: PostLoadPlatformImage);
BEGIN
END PostLoadPlatformImage__initFields;
PROCEDURE PostLoadPlatformImage__init_0__p*(this: PostLoadPlatformImage);
BEGIN
    PlatformImage__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PostLoadPlatformImage__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PostLoadPlatformImage__init_0__p;
PROCEDURE PostLoadPlatformImage__new_0__p*(): Object;
  VAR this: PostLoadPlatformImage;
BEGIN
    PostLoadPlatformImage__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PostLoadPlatformImage__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PostLoadPlatformImage__new_0__p;
PROCEDURE PostLoadPlatformImage__s_getInstance_0__p*(): Object;
BEGIN
    PostLoadPlatformImage__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PostLoadPlatformImage__sget_instance();
    RETURN NIL;
END PostLoadPlatformImage__s_getInstance_0__p;

