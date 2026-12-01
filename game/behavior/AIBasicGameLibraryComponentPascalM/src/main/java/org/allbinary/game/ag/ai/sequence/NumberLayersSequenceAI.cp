(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.sequence*)

(*jclass NumberLayersSequenceAI extends SequenceAI*)
TYPE
  NumberLayersSequenceAI* = POINTER TO NumberLayersSequenceAIDesc;
  NumberLayersSequenceAIDesc* = EXTENSIBLE RECORD (SequenceAIDesc)
    f_numberOfLayersLeft*: INTEGER;
  END;
VAR
  NumberLayersSequenceAI__sinit: BOOLEAN;
PROCEDURE NumberLayersSequenceAI__clinit*();
BEGIN
    IF NumberLayersSequenceAI__sinit THEN RETURN END;
    NumberLayersSequenceAI__sinit := TRUE;
    SequenceAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NumberLayersSequenceAI__clinit;
PROCEDURE NumberLayersSequenceAI__initFields*(this: NumberLayersSequenceAI);
BEGIN
END NumberLayersSequenceAI__initFields;
PROCEDURE NumberLayersSequenceAI__init_4__pIAOOO*(this: NumberLayersSequenceAI; l_numberOfEnemiesLeft: INTEGER; l_artificialIntelligenceInterface: JObjArray; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        SequenceAI__init_3__hAOOO(this, l_artificialIntelligenceInterface, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        NumberLayersSequenceAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_numberOfLayersLeft := l_numberOfEnemiesLeft;
END NumberLayersSequenceAI__init_4__pIAOOO;
PROCEDURE NumberLayersSequenceAI__new_4__pIAOOO*(l_numberOfEnemiesLeft: INTEGER; l_artificialIntelligenceInterface: JObjArray; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: NumberLayersSequenceAI;
BEGIN
    NumberLayersSequenceAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NumberLayersSequenceAI__init_4__pIAOOO(this, l_numberOfEnemiesLeft, l_artificialIntelligenceInterface, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NumberLayersSequenceAI__new_4__pIAOOO;
PROCEDURE (VAR this: NumberLayersSequenceAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        IF (NumberLayersSequenceAI__u_getIndex_0__h(this.jself) = 0) THEN
            IF (jm_getSize_0__h__cAllBinaryLayerManager(l_allBinaryLayerManager) < this.f_numberOfLayersLeft) THEN
                NumberLayersSequenceAI__u_setIndex_1__hI(this.jself, 1);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        NumberLayersSequenceAI__super_processAI_1__hO(this.jself, l_allBinaryLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;

