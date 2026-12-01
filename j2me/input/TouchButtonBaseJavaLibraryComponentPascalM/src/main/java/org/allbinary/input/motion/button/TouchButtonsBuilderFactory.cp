(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonsBuilderFactory extends Object*)
TYPE
  TouchButtonsBuilderFactory* = POINTER TO TouchButtonsBuilderFactoryDesc;
  TouchButtonsBuilderFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TouchButtonsBuilderFactory__sinit: BOOLEAN;
  TouchButtonsBuilderFactory__sv_NO_TOUCH_BUTTON_BUILDER_FACTORY*: Object;
PROCEDURE TouchButtonsBuilderFactory__sget_NO_TOUCH_BUTTON_BUILDER_FACTORY*(): Object; BEGIN TouchButtonsBuilderFactory__clinit(); RETURN TouchButtonsBuilderFactory__sv_NO_TOUCH_BUTTON_BUILDER_FACTORY END TouchButtonsBuilderFactory__sget_NO_TOUCH_BUTTON_BUILDER_FACTORY;
PROCEDURE TouchButtonsBuilderFactory__sset_NO_TOUCH_BUTTON_BUILDER_FACTORY*(v: Object): Object; BEGIN TouchButtonsBuilderFactory__clinit(); TouchButtonsBuilderFactory__sv_NO_TOUCH_BUTTON_BUILDER_FACTORY := v; RETURN v END TouchButtonsBuilderFactory__sset_NO_TOUCH_BUTTON_BUILDER_FACTORY;
PROCEDURE TouchButtonsBuilderFactory__clinit*();
BEGIN
    IF TouchButtonsBuilderFactory__sinit THEN RETURN END;
    TouchButtonsBuilderFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonsBuilderFactory__sv_NO_TOUCH_BUTTON_BUILDER_FACTORY := TouchButtonsBuilderFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsBuilderFactory__clinit;
PROCEDURE TouchButtonsBuilderFactory__initFields*(this: TouchButtonsBuilderFactory);
BEGIN
END TouchButtonsBuilderFactory__initFields;
PROCEDURE TouchButtonsBuilderFactory__init_0__p*(this: TouchButtonsBuilderFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonsBuilderFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsBuilderFactory__init_0__p;
PROCEDURE TouchButtonsBuilderFactory__new_0__p*(): Object;
  VAR this: TouchButtonsBuilderFactory;
BEGIN
    TouchButtonsBuilderFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonsBuilderFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonsBuilderFactory__new_0__p;
PROCEDURE (VAR this: TouchButtonsBuilderFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NoButtonsTouchInputFactory__s_getInstance_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;

