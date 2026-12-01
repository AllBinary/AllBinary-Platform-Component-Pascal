(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass ItemColorFactory extends Object*)
TYPE
  ItemColorFactory* = POINTER TO ItemColorFactoryDesc;
  ItemColorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_INVERT_PAINT*: INTEGER;
    f_PAINT*: INTEGER;
    f_TEXT_FIELD_NO_FOCUS*: INTEGER;
  END;
VAR
  ItemColorFactory__sinit: BOOLEAN;
  ItemColorFactory__sv_instance*: Object;
PROCEDURE ItemColorFactory__sget_instance*(): Object; BEGIN ItemColorFactory__clinit(); RETURN ItemColorFactory__sv_instance END ItemColorFactory__sget_instance;
PROCEDURE ItemColorFactory__sset_instance*(v: Object): Object; BEGIN ItemColorFactory__clinit(); ItemColorFactory__sv_instance := v; RETURN v END ItemColorFactory__sset_instance;
PROCEDURE ItemColorFactory__clinit*();
BEGIN
    IF ItemColorFactory__sinit THEN RETURN END;
    ItemColorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ItemColorFactory__sv_instance := ItemColorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ItemColorFactory__clinit;
PROCEDURE ItemColorFactory__initFields*(this: ItemColorFactory);
BEGIN
    this.f_INVERT_PAINT := (-16777216);
    IF jr_exc # NIL THEN RETURN END;
    this.f_PAINT := (-2066664);
    IF jr_exc # NIL THEN RETURN END;
    this.f_TEXT_FIELD_NO_FOCUS := 8355711;
END ItemColorFactory__initFields;
PROCEDURE ItemColorFactory__init_0__p*(this: ItemColorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ItemColorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ItemColorFactory__init_0__p;
PROCEDURE ItemColorFactory__new_0__p*(): Object;
  VAR this: ItemColorFactory;
BEGIN
    ItemColorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ItemColorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ItemColorFactory__new_0__p;
PROCEDURE ItemColorFactory__s_getInstance_0__p*(): Object;
BEGIN
    ItemColorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ItemColorFactory__sget_instance();
    RETURN NIL;
END ItemColorFactory__s_getInstance_0__p;

