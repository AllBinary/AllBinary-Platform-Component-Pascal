(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass NumberOnOwnGroupSequenceAI extends SequenceAI*)
TYPE
  NumberOnOwnGroupSequenceAI* = POINTER TO NumberOnOwnGroupSequenceAIDesc;
  NumberOnOwnGroupSequenceAIDesc* = EXTENSIBLE RECORD (SequenceAIDesc)
    f_numberOnSameTeam*: JObjArray;
  END;
VAR
  NumberOnOwnGroupSequenceAI__sinit: BOOLEAN;
PROCEDURE NumberOnOwnGroupSequenceAI__clinit*();
BEGIN
    IF NumberOnOwnGroupSequenceAI__sinit THEN RETURN END;
    NumberOnOwnGroupSequenceAI__sinit := TRUE;
    SequenceAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NumberOnOwnGroupSequenceAI__clinit;
PROCEDURE NumberOnOwnGroupSequenceAI__initFields*(this: NumberOnOwnGroupSequenceAI);
BEGIN
END NumberOnOwnGroupSequenceAI__initFields;
PROCEDURE NumberOnOwnGroupSequenceAI__init_4__pAOAOOO*(this: NumberOnOwnGroupSequenceAI; l_numberOnSameTeam: JObjArray; l_artificialIntelligenceInterface: JObjArray; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        SequenceAI__init_3__hAOOO(this, l_artificialIntelligenceInterface, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        NumberOnOwnGroupSequenceAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_numberOnSameTeam := l_numberOnSameTeam;
END NumberOnOwnGroupSequenceAI__init_4__pAOAOOO;
PROCEDURE NumberOnOwnGroupSequenceAI__new_4__pAOAOOO*(l_numberOnSameTeam: JObjArray; l_artificialIntelligenceInterface: JObjArray; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: NumberOnOwnGroupSequenceAI;
BEGIN
    NumberOnOwnGroupSequenceAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NumberOnOwnGroupSequenceAI__init_4__pAOAOOO(this, l_numberOnSameTeam, l_artificialIntelligenceInterface, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NumberOnOwnGroupSequenceAI__new_4__pAOAOOO;
PROCEDURE (VAR this: NumberOnOwnGroupSequenceAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_layerInterface: Object;
    l_index: INTEGER;
    l_size: INTEGER;
BEGIN
        l_layerInterface := NumberOnOwnGroupSequenceAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_index := NumberOnOwnGroupSequenceAI__u_getIndex_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (jr_alen(this.f_numberOnSameTeam) > l_index) THEN
            l_size := jm_getGroupSizeFromInterface_1__hO__cGroupLayerManagerListener(GroupLayerManagerListener__s_getInstance_0__h(), l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_intValue_0__h__cInteger(this.f_numberOnSameTeam.a[l_index]) > l_size) THEN
                NumberOnOwnGroupSequenceAI__u_next_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        NumberOnOwnGroupSequenceAI__super_processAI_1__hO(this.jself, l_allBinaryLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;

