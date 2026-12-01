(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialDownGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialDownGameInputProcessor* = POINTER TO SpecialDownGameInputProcessorDesc;
  SpecialDownGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialDownGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialDownGameInputProcessor__clinit*();
BEGIN
    IF SpecialDownGameInputProcessor__sinit THEN RETURN END;
    SpecialDownGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialDownGameInputProcessor__clinit;
PROCEDURE SpecialDownGameInputProcessor__initFields*(this: SpecialDownGameInputProcessor);
BEGIN
END SpecialDownGameInputProcessor__initFields;
PROCEDURE SpecialDownGameInputProcessor__init_1__pO*(this: SpecialDownGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialDownGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialDownGameInputProcessor__init_1__pO;
PROCEDURE SpecialDownGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialDownGameInputProcessor;
BEGIN
    SpecialDownGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialDownGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialDownGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialDownGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_down_0__h__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

