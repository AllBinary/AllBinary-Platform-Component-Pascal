(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass EndLevelIntermissionProcessor extends Processor*)
TYPE
  EndLevelIntermissionProcessor* = POINTER TO EndLevelIntermissionProcessorDesc;
  EndLevelIntermissionProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_gameCanvas*: Object;
  END;
VAR
  EndLevelIntermissionProcessor__sinit: BOOLEAN;
PROCEDURE EndLevelIntermissionProcessor__clinit*();
BEGIN
    IF EndLevelIntermissionProcessor__sinit THEN RETURN END;
    EndLevelIntermissionProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EndLevelIntermissionProcessor__clinit;
PROCEDURE EndLevelIntermissionProcessor__initFields*(this: EndLevelIntermissionProcessor);
BEGIN
END EndLevelIntermissionProcessor__initFields;
PROCEDURE EndLevelIntermissionProcessor__init_1__pO*(this: EndLevelIntermissionProcessor; l_gameCanvas: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EndLevelIntermissionProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
END EndLevelIntermissionProcessor__init_1__pO;
PROCEDURE EndLevelIntermissionProcessor__new_1__pO*(l_gameCanvas: Object): Object;
  VAR this: EndLevelIntermissionProcessor;
BEGIN
    EndLevelIntermissionProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EndLevelIntermissionProcessor__init_1__pO(this, l_gameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EndLevelIntermissionProcessor__new_1__pO;
PROCEDURE (VAR this: EndLevelIntermissionProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_processEndLevelIntermissionGameState_0__h__cAllBinaryGameCanvas(this.f_gameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

