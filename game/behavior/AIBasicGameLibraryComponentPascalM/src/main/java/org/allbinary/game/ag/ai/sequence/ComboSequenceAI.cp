(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.sequence*)

(*jclass ComboSequenceAI extends SequenceAI*)
TYPE
  ComboSequenceAI* = POINTER TO ComboSequenceAIDesc;
  ComboSequenceAIDesc* = EXTENSIBLE RECORD (SequenceAIDesc)
  END;
VAR
  ComboSequenceAI__sinit: BOOLEAN;
PROCEDURE ComboSequenceAI__clinit*();
BEGIN
    IF ComboSequenceAI__sinit THEN RETURN END;
    ComboSequenceAI__sinit := TRUE;
    SequenceAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ComboSequenceAI__clinit;
PROCEDURE ComboSequenceAI__initFields*(this: ComboSequenceAI);
BEGIN
END ComboSequenceAI__initFields;
PROCEDURE ComboSequenceAI__init_3__pAOOO*(this: ComboSequenceAI; l_artificialIntelligenceInterface: JObjArray; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        SequenceAI__init_3__hAOOO(this, l_artificialIntelligenceInterface, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        ComboSequenceAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ComboSequenceAI__init_3__pAOOO;
PROCEDURE ComboSequenceAI__new_3__pAOOO*(l_artificialIntelligenceInterface: JObjArray; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: ComboSequenceAI;
BEGIN
    ComboSequenceAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ComboSequenceAI__init_3__pAOOO(this, l_artificialIntelligenceInterface, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ComboSequenceAI__new_3__pAOOO;
PROCEDURE (VAR this: ComboSequenceAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_artificialIntelligenceInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_artificialIntelligenceInterfaceArray := ComboSequenceAI__u_getArtificialIntelligenceInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_artificialIntelligenceInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            ComboSequenceAI__u_setIndex_1__hI(this.jself, l_index);
            IF jr_exc # NIL THEN RETURN END;
            ComboSequenceAI__super_processAI_1__hO(this.jself, l_allBinaryLayerManager);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;

