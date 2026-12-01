(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.canvas*)

(*jclass ABToGBUtil extends Object*)
TYPE
  ABToGBUtil* = POINTER TO ABToGBUtilDesc;
  ABToGBUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_abCanvas*: Object;
    f_allBinaryGameLayerManager*: Object;
  END;
VAR
  ABToGBUtil__sinit: BOOLEAN;
  ABToGBUtil__sv_instance*: Object;
PROCEDURE ABToGBUtil__sget_instance*(): Object; BEGIN ABToGBUtil__clinit(); RETURN ABToGBUtil__sv_instance END ABToGBUtil__sget_instance;
PROCEDURE ABToGBUtil__sset_instance*(v: Object): Object; BEGIN ABToGBUtil__clinit(); ABToGBUtil__sv_instance := v; RETURN v END ABToGBUtil__sset_instance;
PROCEDURE ABToGBUtil__clinit*();
BEGIN
    IF ABToGBUtil__sinit THEN RETURN END;
    ABToGBUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ABToGBUtil__sv_instance := ABToGBUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ABToGBUtil__clinit;
PROCEDURE ABToGBUtil__initFields*(this: ABToGBUtil);
BEGIN
    this.f_abCanvas := NullCanvas__sget_NULL_CANVAS();
    IF jr_exc # NIL THEN RETURN END;
    this.f_allBinaryGameLayerManager := AllBinaryGameLayerManager__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ABToGBUtil__initFields;
PROCEDURE ABToGBUtil__init_0__p*(this: ABToGBUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABToGBUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABToGBUtil__init_0__p;
PROCEDURE ABToGBUtil__new_0__p*(): Object;
  VAR this: ABToGBUtil;
BEGIN
    ABToGBUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABToGBUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABToGBUtil__new_0__p;
PROCEDURE ABToGBUtil__s_getInstance_0__p*(): Object;
BEGIN
    ABToGBUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ABToGBUtil__sget_instance();
    RETURN NIL;
END ABToGBUtil__s_getInstance_0__p;

