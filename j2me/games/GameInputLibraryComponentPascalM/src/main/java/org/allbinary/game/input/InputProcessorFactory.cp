(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass InputProcessorFactory extends Object*)
TYPE
  InputProcessorFactory* = POINTER TO InputProcessorFactoryDesc;
  InputProcessorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_inputProcessor*: Object;
  END;
VAR
  InputProcessorFactory__sinit: BOOLEAN;
  InputProcessorFactory__sv_instance*: Object;
PROCEDURE InputProcessorFactory__sget_instance*(): Object; BEGIN InputProcessorFactory__clinit(); RETURN InputProcessorFactory__sv_instance END InputProcessorFactory__sget_instance;
PROCEDURE InputProcessorFactory__sset_instance*(v: Object): Object; BEGIN InputProcessorFactory__clinit(); InputProcessorFactory__sv_instance := v; RETURN v END InputProcessorFactory__sset_instance;
PROCEDURE InputProcessorFactory__clinit*();
BEGIN
    IF InputProcessorFactory__sinit THEN RETURN END;
    InputProcessorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputProcessorFactory__sv_instance := InputProcessorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputProcessorFactory__clinit;
PROCEDURE InputProcessorFactory__initFields*(this: InputProcessorFactory);
BEGIN
    this.f_inputProcessor := InputProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputProcessorFactory__initFields;
PROCEDURE InputProcessorFactory__init_0__p*(this: InputProcessorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputProcessorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputProcessorFactory__init_0__p;
PROCEDURE InputProcessorFactory__new_0__p*(): Object;
  VAR this: InputProcessorFactory;
BEGIN
    InputProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputProcessorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputProcessorFactory__new_0__p;
PROCEDURE InputProcessorFactory__s_getInstance_0__p*(): Object;
BEGIN
    InputProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputProcessorFactory__sget_instance();
    RETURN NIL;
END InputProcessorFactory__s_getInstance_0__p;
PROCEDURE (VAR this: InputProcessorFactoryDesc) m_getInputProcessor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputProcessor;
    RETURN NIL;
END m_getInputProcessor_0__p_rO;

