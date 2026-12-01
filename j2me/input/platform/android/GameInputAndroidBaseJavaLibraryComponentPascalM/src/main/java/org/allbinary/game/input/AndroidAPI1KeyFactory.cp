(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass AndroidAPI1KeyFactory extends AndroidKeyFactory*)
TYPE
  AndroidAPI1KeyFactory* = POINTER TO AndroidAPI1KeyFactoryDesc;
  AndroidAPI1KeyFactoryDesc* = EXTENSIBLE RECORD (AndroidKeyFactoryDesc)
  END;
VAR
  AndroidAPI1KeyFactory__sinit: BOOLEAN;
  AndroidAPI1KeyFactory__sv_instance*: Object;
PROCEDURE AndroidAPI1KeyFactory__sget_instance*(): Object; BEGIN AndroidAPI1KeyFactory__clinit(); RETURN AndroidAPI1KeyFactory__sv_instance END AndroidAPI1KeyFactory__sget_instance;
PROCEDURE AndroidAPI1KeyFactory__sset_instance*(v: Object): Object; BEGIN AndroidAPI1KeyFactory__clinit(); AndroidAPI1KeyFactory__sv_instance := v; RETURN v END AndroidAPI1KeyFactory__sset_instance;
PROCEDURE AndroidAPI1KeyFactory__clinit*();
BEGIN
    IF AndroidAPI1KeyFactory__sinit THEN RETURN END;
    AndroidAPI1KeyFactory__sinit := TRUE;
    AndroidKeyFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidAPI1KeyFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AndroidAPI1KeyFactory__clinit;
PROCEDURE AndroidAPI1KeyFactory__initFields*(this: AndroidAPI1KeyFactory);
BEGIN
END AndroidAPI1KeyFactory__initFields;
PROCEDURE AndroidAPI1KeyFactory__s_getInstance_0__p*(): Object;
BEGIN
    AndroidAPI1KeyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (AndroidAPI1KeyFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(AndroidAPI1KeyFactory__sget_instance(), AndroidAPI1KeyFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_AndroidAPI1KeyFactory(AndroidAPI1KeyFactory__sget_instance());
    RETURN NIL;
END AndroidAPI1KeyFactory__s_getInstance_0__p;
PROCEDURE AndroidAPI1KeyFactory__init_0__p*(this: AndroidAPI1KeyFactory);
BEGIN
    AndroidKeyFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidAPI1KeyFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AndroidAPI1KeyFactory__init_0__p;
PROCEDURE AndroidAPI1KeyFactory__new_0__p*(): Object;
  VAR this: AndroidAPI1KeyFactory;
BEGIN
    AndroidAPI1KeyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidAPI1KeyFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidAPI1KeyFactory__new_0__p;

