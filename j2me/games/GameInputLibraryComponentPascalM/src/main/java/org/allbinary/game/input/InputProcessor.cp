(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass InputProcessor extends Object*)
TYPE
  InputProcessor* = POINTER TO InputProcessorDesc;
  InputProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_gameInputStrings*: Object;
  END;
VAR
  InputProcessor__sinit: BOOLEAN;
PROCEDURE InputProcessor__clinit*();
BEGIN
    IF InputProcessor__sinit THEN RETURN END;
    InputProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputProcessor__clinit;
PROCEDURE InputProcessor__initFields*(this: InputProcessor);
BEGIN
    this.f_gameInputStrings := GameInputStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputProcessor__initFields;
PROCEDURE InputProcessor__init_0__p*(this: InputProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputProcessor__init_0__p;
PROCEDURE InputProcessor__new_0__p*(): Object;
  VAR this: InputProcessor;
BEGIN
    InputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputProcessor__new_0__p;
PROCEDURE (VAR this: InputProcessorDesc) m_keyPressedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
END m_keyPressedByDevice_2__pII_rV;
PROCEDURE (VAR this: InputProcessorDesc) m_keyReleasedByDevice_3__pOII_rV*(l_canvas: Object; l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
END m_keyReleasedByDevice_3__pOII_rV;

