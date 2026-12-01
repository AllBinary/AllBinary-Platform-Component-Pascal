(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass ShapeTypeFactory extends Object*)
TYPE
  ShapeTypeFactory* = POINTER TO ShapeTypeFactoryDesc;
  ShapeTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_KEY_LINE*: Object;
    f_KEY_CIRCLE*: Object;
    f_KEY_RECTANGLE*: Object;
    f_KEY_RECT*: Object;
    f_LINE*: Object;
    f_CIRCLE*: Object;
    f_RECTANGLE*: Object;
  END;
VAR
  ShapeTypeFactory__sinit: BOOLEAN;
  ShapeTypeFactory__sv_instance*: Object;
PROCEDURE ShapeTypeFactory__sget_instance*(): Object; BEGIN ShapeTypeFactory__clinit(); RETURN ShapeTypeFactory__sv_instance END ShapeTypeFactory__sget_instance;
PROCEDURE ShapeTypeFactory__sset_instance*(v: Object): Object; BEGIN ShapeTypeFactory__clinit(); ShapeTypeFactory__sv_instance := v; RETURN v END ShapeTypeFactory__sset_instance;
PROCEDURE ShapeTypeFactory__clinit*();
BEGIN
    IF ShapeTypeFactory__sinit THEN RETURN END;
    ShapeTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShapeTypeFactory__sv_instance := ShapeTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShapeTypeFactory__clinit;
PROCEDURE ShapeTypeFactory__initFields*(this: ShapeTypeFactory);
BEGIN
    this.f_KEY_LINE := jr_str("line");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_CIRCLE := jr_str("circle");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_RECTANGLE := jr_str("rectangle");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_RECT := jr_str("rect");
    IF jr_exc # NIL THEN RETURN END;
END ShapeTypeFactory__initFields;
PROCEDURE ShapeTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    ShapeTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ShapeTypeFactory__sget_instance();
    RETURN NIL;
END ShapeTypeFactory__s_getInstance_0__p;
PROCEDURE ShapeTypeFactory__init_0__p*(this: ShapeTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShapeTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_LINE := ShapeType__new_1__hT(this.f_KEY_LINE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_CIRCLE := ShapeType__new_1__hT(this.f_KEY_CIRCLE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_RECTANGLE := ShapeType__new_1__hT(this.f_KEY_RECTANGLE);
        IF jr_exc # NIL THEN RETURN END;
END ShapeTypeFactory__init_0__p;
PROCEDURE ShapeTypeFactory__new_0__p*(): Object;
  VAR this: ShapeTypeFactory;
BEGIN
    ShapeTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShapeTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShapeTypeFactory__new_0__p;

