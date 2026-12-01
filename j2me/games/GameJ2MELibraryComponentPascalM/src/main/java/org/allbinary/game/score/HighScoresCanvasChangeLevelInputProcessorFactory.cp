(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoresCanvasChangeLevelInputProcessorFactory extends Object implements HighScoresCanvasInputProcessorFactoryInterface*)
TYPE
  HighScoresCanvasChangeLevelInputProcessorFactory* = POINTER TO HighScoresCanvasChangeLevelInputProcessorFactoryDesc;
  HighScoresCanvasChangeLevelInputProcessorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HighScoresCanvasChangeLevelInputProcessorFactory__sinit: BOOLEAN;
PROCEDURE HighScoresCanvasChangeLevelInputProcessorFactory__clinit*();
BEGIN
    IF HighScoresCanvasChangeLevelInputProcessorFactory__sinit THEN RETURN END;
    HighScoresCanvasChangeLevelInputProcessorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresCanvasChangeLevelInputProcessorFactory__clinit;
PROCEDURE HighScoresCanvasChangeLevelInputProcessorFactory__initFields*(this: HighScoresCanvasChangeLevelInputProcessorFactory);
BEGIN
END HighScoresCanvasChangeLevelInputProcessorFactory__initFields;
PROCEDURE HighScoresCanvasChangeLevelInputProcessorFactory__init_0__p*(this: HighScoresCanvasChangeLevelInputProcessorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScoresCanvasChangeLevelInputProcessorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HighScoresCanvasChangeLevelInputProcessorFactory__init_0__p;
PROCEDURE HighScoresCanvasChangeLevelInputProcessorFactory__new_0__p*(): Object;
  VAR this: HighScoresCanvasChangeLevelInputProcessorFactory;
BEGIN
    HighScoresCanvasChangeLevelInputProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoresCanvasChangeLevelInputProcessorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoresCanvasChangeLevelInputProcessorFactory__new_0__p;
PROCEDURE (VAR this: HighScoresCanvasChangeLevelInputProcessorFactoryDesc) m_getInstance_1__pO_rO*(l_highScoresCanvas: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HighScoresCanvasLevelChangeInputProcessor__new_1__hO(l_highScoresCanvas);
    RETURN NIL;
END m_getInstance_1__pO_rO;

