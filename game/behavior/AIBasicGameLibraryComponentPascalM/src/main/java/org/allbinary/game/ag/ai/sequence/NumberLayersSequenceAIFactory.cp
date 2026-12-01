(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.sequence*)

(*jclass NumberLayersSequenceAIFactory extends Object*)
TYPE
  NumberLayersSequenceAIFactory* = POINTER TO NumberLayersSequenceAIFactoryDesc;
  NumberLayersSequenceAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NumberLayersSequenceAIFactory__sinit: BOOLEAN;
PROCEDURE NumberLayersSequenceAIFactory__clinit*();
BEGIN
    IF NumberLayersSequenceAIFactory__sinit THEN RETURN END;
    NumberLayersSequenceAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NumberLayersSequenceAIFactory__clinit;
PROCEDURE NumberLayersSequenceAIFactory__initFields*(this: NumberLayersSequenceAIFactory);
BEGIN
END NumberLayersSequenceAIFactory__initFields;
PROCEDURE NumberLayersSequenceAIFactory__init_0__p*(this: NumberLayersSequenceAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NumberLayersSequenceAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NumberLayersSequenceAIFactory__init_0__p;
PROCEDURE NumberLayersSequenceAIFactory__new_0__p*(): Object;
  VAR this: NumberLayersSequenceAIFactory;
BEGIN
    NumberLayersSequenceAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NumberLayersSequenceAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NumberLayersSequenceAIFactory__new_0__p;
PROCEDURE (VAR this: NumberLayersSequenceAIFactoryDesc) m_getInstance_4__pIAOOO_rO*(l_numberOfEnemiesLeft: INTEGER; l_artificialIntelligenceInterface: JObjArray; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NumberLayersSequenceAI__new_4__hIAOOO(l_numberOfEnemiesLeft, l_artificialIntelligenceInterface, l_ownerLayerInterface, l_gameInput);
    RETURN NIL;
END m_getInstance_4__pIAOOO_rO;

