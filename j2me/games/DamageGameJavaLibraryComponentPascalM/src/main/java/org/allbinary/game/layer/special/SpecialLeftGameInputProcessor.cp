(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialLeftGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialLeftGameInputProcessor* = POINTER TO SpecialLeftGameInputProcessorDesc;
  SpecialLeftGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialLeftGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialLeftGameInputProcessor__clinit*();
BEGIN
    IF SpecialLeftGameInputProcessor__sinit THEN RETURN END;
    SpecialLeftGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialLeftGameInputProcessor__clinit;
PROCEDURE SpecialLeftGameInputProcessor__initFields*(this: SpecialLeftGameInputProcessor);
BEGIN
END SpecialLeftGameInputProcessor__initFields;
PROCEDURE SpecialLeftGameInputProcessor__init_1__pO*(this: SpecialLeftGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialLeftGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialLeftGameInputProcessor__init_1__pO;
PROCEDURE SpecialLeftGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialLeftGameInputProcessor;
BEGIN
    SpecialLeftGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialLeftGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialLeftGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialLeftGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_left_0__h__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

