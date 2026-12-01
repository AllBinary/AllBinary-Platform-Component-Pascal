(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass GraphicsStrings extends Object*)
TYPE
  GraphicsStrings* = POINTER TO GraphicsStringsDesc;
  GraphicsStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ANIMATION*: Object;
    f_ANGLE*: Object;
    f_MOVEMENT_ANGLE*: Object;
    f_ROTATION*: Object;
    f_OPACITY*: Object;
    f_HTML*: Object;
    f_WIDTH*: Object;
    f_HEIGHT*: Object;
  END;
VAR
  GraphicsStrings__sinit: BOOLEAN;
  GraphicsStrings__sv_instance*: Object;
PROCEDURE GraphicsStrings__sget_instance*(): Object; BEGIN GraphicsStrings__clinit(); RETURN GraphicsStrings__sv_instance END GraphicsStrings__sget_instance;
PROCEDURE GraphicsStrings__sset_instance*(v: Object): Object; BEGIN GraphicsStrings__clinit(); GraphicsStrings__sv_instance := v; RETURN v END GraphicsStrings__sset_instance;
PROCEDURE GraphicsStrings__clinit*();
BEGIN
    IF GraphicsStrings__sinit THEN RETURN END;
    GraphicsStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GraphicsStrings__sv_instance := GraphicsStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GraphicsStrings__clinit;
PROCEDURE GraphicsStrings__initFields*(this: GraphicsStrings);
BEGIN
    this.f_ANIMATION := jr_str("animation");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ANGLE := jr_str("angle");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MOVEMENT_ANGLE := jr_str("movement_angle");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ROTATION := jr_str("rotation");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OPACITY := jr_str("opacity");
    IF jr_exc # NIL THEN RETURN END;
    this.f_HTML := jr_str("HTML");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WIDTH := jr_str("width");
    IF jr_exc # NIL THEN RETURN END;
    this.f_HEIGHT := jr_str("height");
    IF jr_exc # NIL THEN RETURN END;
END GraphicsStrings__initFields;
PROCEDURE GraphicsStrings__init_0__p*(this: GraphicsStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GraphicsStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GraphicsStrings__init_0__p;
PROCEDURE GraphicsStrings__new_0__p*(): Object;
  VAR this: GraphicsStrings;
BEGIN
    GraphicsStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GraphicsStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GraphicsStrings__new_0__p;
PROCEDURE GraphicsStrings__s_getInstance_0__p*(): Object;
BEGIN
    GraphicsStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GraphicsStrings__sget_instance();
    RETURN NIL;
END GraphicsStrings__s_getInstance_0__p;

