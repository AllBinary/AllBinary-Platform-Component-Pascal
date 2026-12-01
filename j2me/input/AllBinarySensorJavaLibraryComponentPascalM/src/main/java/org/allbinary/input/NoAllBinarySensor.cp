(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input*)

(*jclass NoAllBinarySensor extends AllBinarySensor*)
TYPE
  NoAllBinarySensor* = POINTER TO NoAllBinarySensorDesc;
  NoAllBinarySensorDesc* = EXTENSIBLE RECORD (AllBinarySensorDesc)
  END;
VAR
  NoAllBinarySensor__sinit: BOOLEAN;
  NoAllBinarySensor__sv_instance*: Object;
PROCEDURE NoAllBinarySensor__sget_instance*(): Object; BEGIN NoAllBinarySensor__clinit(); RETURN NoAllBinarySensor__sv_instance END NoAllBinarySensor__sget_instance;
PROCEDURE NoAllBinarySensor__sset_instance*(v: Object): Object; BEGIN NoAllBinarySensor__clinit(); NoAllBinarySensor__sv_instance := v; RETURN v END NoAllBinarySensor__sset_instance;
PROCEDURE NoAllBinarySensor__clinit*();
BEGIN
    IF NoAllBinarySensor__sinit THEN RETURN END;
    NoAllBinarySensor__sinit := TRUE;
    AllBinarySensor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoAllBinarySensor__sv_instance := NoAllBinarySensor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoAllBinarySensor__clinit;
PROCEDURE NoAllBinarySensor__initFields*(this: NoAllBinarySensor);
BEGIN
END NoAllBinarySensor__initFields;
PROCEDURE NoAllBinarySensor__s_getInstance_0__p*(): Object;
BEGIN
    NoAllBinarySensor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoAllBinarySensor__sget_instance();
    RETURN NIL;
END NoAllBinarySensor__s_getInstance_0__p;
PROCEDURE NoAllBinarySensor__init_0__p*(this: NoAllBinarySensor);
BEGIN
    AllBinarySensor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoAllBinarySensor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoAllBinarySensor__init_0__p;
PROCEDURE NoAllBinarySensor__new_0__p*(): Object;
  VAR this: NoAllBinarySensor;
BEGIN
    NoAllBinarySensor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoAllBinarySensor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoAllBinarySensor__new_0__p;

