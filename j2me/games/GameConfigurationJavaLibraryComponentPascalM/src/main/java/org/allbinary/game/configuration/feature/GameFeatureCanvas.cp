(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass GameFeatureCanvas extends Canvas*)
TYPE
  GameFeatureCanvas* = POINTER TO GameFeatureCanvasDesc;
  GameFeatureCanvasDesc* = EXTENSIBLE RECORD (CanvasDesc)
  END;
VAR
  GameFeatureCanvas__sinit: BOOLEAN;
PROCEDURE GameFeatureCanvas__clinit*();
BEGIN
    IF GameFeatureCanvas__sinit THEN RETURN END;
    GameFeatureCanvas__sinit := TRUE;
    Canvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureCanvas__clinit;
PROCEDURE GameFeatureCanvas__initFields*(this: GameFeatureCanvas);
BEGIN
END GameFeatureCanvas__initFields;
PROCEDURE GameFeatureCanvas__init_0__p*(this: GameFeatureCanvas);
BEGIN
    Canvas__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameFeatureCanvas__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureCanvas__init_0__p;
PROCEDURE GameFeatureCanvas__new_0__p*(): Object;
  VAR this: GameFeatureCanvas;
BEGIN
    GameFeatureCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameFeatureCanvas__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameFeatureCanvas__new_0__p;
PROCEDURE (VAR this: GameFeatureCanvasDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;

