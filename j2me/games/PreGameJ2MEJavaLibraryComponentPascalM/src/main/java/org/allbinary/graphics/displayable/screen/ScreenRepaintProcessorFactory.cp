(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.screen*)

(*jclass ScreenRepaintProcessorFactory extends Object*)
TYPE
  ScreenRepaintProcessorFactory* = POINTER TO ScreenRepaintProcessorFactoryDesc;
  ScreenRepaintProcessorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ScreenRepaintProcessorFactory__sinit: BOOLEAN;
  ScreenRepaintProcessorFactory__sv_instance*: Object;
PROCEDURE ScreenRepaintProcessorFactory__sget_instance*(): Object; BEGIN ScreenRepaintProcessorFactory__clinit(); RETURN ScreenRepaintProcessorFactory__sv_instance END ScreenRepaintProcessorFactory__sget_instance;
PROCEDURE ScreenRepaintProcessorFactory__sset_instance*(v: Object): Object; BEGIN ScreenRepaintProcessorFactory__clinit(); ScreenRepaintProcessorFactory__sv_instance := v; RETURN v END ScreenRepaintProcessorFactory__sset_instance;
PROCEDURE ScreenRepaintProcessorFactory__clinit*();
BEGIN
    IF ScreenRepaintProcessorFactory__sinit THEN RETURN END;
    ScreenRepaintProcessorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScreenRepaintProcessorFactory__sv_instance := ScreenRepaintProcessorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScreenRepaintProcessorFactory__clinit;
PROCEDURE ScreenRepaintProcessorFactory__initFields*(this: ScreenRepaintProcessorFactory);
BEGIN
END ScreenRepaintProcessorFactory__initFields;
PROCEDURE ScreenRepaintProcessorFactory__s_getInstance_0__p*(): Object;
BEGIN
    ScreenRepaintProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScreenRepaintProcessorFactory__sget_instance();
    RETURN NIL;
END ScreenRepaintProcessorFactory__s_getInstance_0__p;
PROCEDURE ScreenRepaintProcessorFactory__init_0__p*(this: ScreenRepaintProcessorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenRepaintProcessorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScreenRepaintProcessorFactory__init_0__p;
PROCEDURE ScreenRepaintProcessorFactory__new_0__p*(): Object;
  VAR this: ScreenRepaintProcessorFactory;
BEGIN
    ScreenRepaintProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenRepaintProcessorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenRepaintProcessorFactory__new_0__p;
PROCEDURE (VAR this: ScreenRepaintProcessorFactoryDesc) m_create_1__pO_rO*(l_displayable: Object): Object, EXTENSIBLE;
BEGIN
        IF (~J2MEUtil__s_isJ2ME_0__h()) THEN
            RETURN ScreenRepaintProcessor__new_1__hO(l_displayable);
        ELSE
            RETURN Processor__s_getInstance_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_create_1__pO_rO;

