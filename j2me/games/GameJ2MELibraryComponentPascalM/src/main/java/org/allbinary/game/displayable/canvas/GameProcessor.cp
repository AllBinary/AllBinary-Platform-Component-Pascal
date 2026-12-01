(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameProcessor extends Processor*)
TYPE
  GameProcessor* = POINTER TO GameProcessorDesc;
  GameProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_gameCanvas*: Object;
  END;
VAR
  GameProcessor__sinit: BOOLEAN;
PROCEDURE GameProcessor__clinit*();
BEGIN
    IF GameProcessor__sinit THEN RETURN END;
    GameProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameProcessor__clinit;
PROCEDURE GameProcessor__initFields*(this: GameProcessor);
BEGIN
END GameProcessor__initFields;
PROCEDURE GameProcessor__init_1__pO*(this: GameProcessor; l_gameCanvas: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
END GameProcessor__init_1__pO;
PROCEDURE GameProcessor__new_1__pO*(l_gameCanvas: Object): Object;
  VAR this: GameProcessor;
BEGIN
    GameProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameProcessor__init_1__pO(this, l_gameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameProcessor__new_1__pO;
PROCEDURE (VAR this: GameProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_processPlayingGame_0__h__cAllBinaryGameCanvas(this.f_gameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

