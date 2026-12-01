(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass InitGameProcessor extends Processor*)
TYPE
  InitGameProcessor* = POINTER TO InitGameProcessorDesc;
  InitGameProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_gameCanvas*: Object;
  END;
VAR
  InitGameProcessor__sinit: BOOLEAN;
PROCEDURE InitGameProcessor__clinit*();
BEGIN
    IF InitGameProcessor__sinit THEN RETURN END;
    InitGameProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitGameProcessor__clinit;
PROCEDURE InitGameProcessor__initFields*(this: InitGameProcessor);
BEGIN
END InitGameProcessor__initFields;
PROCEDURE InitGameProcessor__init_1__pO*(this: InitGameProcessor; l_gameCanvas: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitGameProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
END InitGameProcessor__init_1__pO;
PROCEDURE InitGameProcessor__new_1__pO*(l_gameCanvas: Object): Object;
  VAR this: InitGameProcessor;
BEGIN
    InitGameProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitGameProcessor__init_1__pO(this, l_gameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitGameProcessor__new_1__pO;
PROCEDURE (VAR this: InitGameProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_isInGame_0__h__cProgressCanvas(ProgressCanvasFactory__s_getInstance_0__h()) THEN
            jm_setProcessGameProcessorInit_0__h__cAllBinaryGameCanvas(this.f_gameCanvas);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

