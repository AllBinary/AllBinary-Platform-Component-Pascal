(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.screen*)

(*jclass ScreenRepaintProcessor extends Processor*)
TYPE
  ScreenRepaintProcessor* = POINTER TO ScreenRepaintProcessorDesc;
  ScreenRepaintProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_displayable*: Object;
  END;
VAR
  ScreenRepaintProcessor__sinit: BOOLEAN;
PROCEDURE ScreenRepaintProcessor__clinit*();
BEGIN
    IF ScreenRepaintProcessor__sinit THEN RETURN END;
    ScreenRepaintProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScreenRepaintProcessor__clinit;
PROCEDURE ScreenRepaintProcessor__initFields*(this: ScreenRepaintProcessor);
BEGIN
END ScreenRepaintProcessor__initFields;
PROCEDURE ScreenRepaintProcessor__init_1__pO*(this: ScreenRepaintProcessor; l_displayable: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenRepaintProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_displayable := l_displayable;
END ScreenRepaintProcessor__init_1__pO;
PROCEDURE ScreenRepaintProcessor__new_1__pO*(l_displayable: Object): Object;
  VAR this: ScreenRepaintProcessor;
BEGIN
    ScreenRepaintProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenRepaintProcessor__init_1__pO(this, l_displayable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenRepaintProcessor__new_1__pO;
PROCEDURE (VAR this: ScreenRepaintProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        ScreenRepaintUtil__s_repaint_1__hO(this.f_displayable);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

