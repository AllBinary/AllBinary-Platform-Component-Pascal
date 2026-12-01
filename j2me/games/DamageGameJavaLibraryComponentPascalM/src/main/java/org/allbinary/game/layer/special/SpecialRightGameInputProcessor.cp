(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialRightGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialRightGameInputProcessor* = POINTER TO SpecialRightGameInputProcessorDesc;
  SpecialRightGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialRightGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialRightGameInputProcessor__clinit*();
BEGIN
    IF SpecialRightGameInputProcessor__sinit THEN RETURN END;
    SpecialRightGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialRightGameInputProcessor__clinit;
PROCEDURE SpecialRightGameInputProcessor__initFields*(this: SpecialRightGameInputProcessor);
BEGIN
END SpecialRightGameInputProcessor__initFields;
PROCEDURE SpecialRightGameInputProcessor__init_1__pO*(this: SpecialRightGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialRightGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialRightGameInputProcessor__init_1__pO;
PROCEDURE SpecialRightGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialRightGameInputProcessor;
BEGIN
    SpecialRightGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialRightGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialRightGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialRightGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_right_0__h__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

