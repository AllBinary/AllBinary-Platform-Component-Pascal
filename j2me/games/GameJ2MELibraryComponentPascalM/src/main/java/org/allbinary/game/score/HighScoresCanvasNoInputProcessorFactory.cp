(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoresCanvasNoInputProcessorFactory extends Object implements HighScoresCanvasInputProcessorFactoryInterface*)
TYPE
  HighScoresCanvasNoInputProcessorFactory* = POINTER TO HighScoresCanvasNoInputProcessorFactoryDesc;
  HighScoresCanvasNoInputProcessorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HighScoresCanvasNoInputProcessorFactory__sinit: BOOLEAN;
PROCEDURE HighScoresCanvasNoInputProcessorFactory__clinit*();
BEGIN
    IF HighScoresCanvasNoInputProcessorFactory__sinit THEN RETURN END;
    HighScoresCanvasNoInputProcessorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoresCanvasNoInputProcessorFactory__clinit;
PROCEDURE HighScoresCanvasNoInputProcessorFactory__initFields*(this: HighScoresCanvasNoInputProcessorFactory);
BEGIN
END HighScoresCanvasNoInputProcessorFactory__initFields;
PROCEDURE HighScoresCanvasNoInputProcessorFactory__init_0__p*(this: HighScoresCanvasNoInputProcessorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScoresCanvasNoInputProcessorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HighScoresCanvasNoInputProcessorFactory__init_0__p;
PROCEDURE HighScoresCanvasNoInputProcessorFactory__new_0__p*(): Object;
  VAR this: HighScoresCanvasNoInputProcessorFactory;
BEGIN
    HighScoresCanvasNoInputProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoresCanvasNoInputProcessorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoresCanvasNoInputProcessorFactory__new_0__p;
PROCEDURE (VAR this: HighScoresCanvasNoInputProcessorFactoryDesc) m_getInstance_1__pO_rO*(l_highScoresCanvas: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HighScoresCanvasInputProcessor__new_1__hO(l_highScoresCanvas);
    RETURN NIL;
END m_getInstance_1__pO_rO;

