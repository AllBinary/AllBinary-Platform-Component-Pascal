(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialStrafeLeftGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialStrafeLeftGameInputProcessor* = POINTER TO SpecialStrafeLeftGameInputProcessorDesc;
  SpecialStrafeLeftGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialStrafeLeftGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialStrafeLeftGameInputProcessor__clinit*();
BEGIN
    IF SpecialStrafeLeftGameInputProcessor__sinit THEN RETURN END;
    SpecialStrafeLeftGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialStrafeLeftGameInputProcessor__clinit;
PROCEDURE SpecialStrafeLeftGameInputProcessor__initFields*(this: SpecialStrafeLeftGameInputProcessor);
BEGIN
END SpecialStrafeLeftGameInputProcessor__initFields;
PROCEDURE SpecialStrafeLeftGameInputProcessor__init_1__pO*(this: SpecialStrafeLeftGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialStrafeLeftGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialStrafeLeftGameInputProcessor__init_1__pO;
PROCEDURE SpecialStrafeLeftGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialStrafeLeftGameInputProcessor;
BEGIN
    SpecialStrafeLeftGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialStrafeLeftGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialStrafeLeftGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialStrafeLeftGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_strafeLeft_0__h__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

