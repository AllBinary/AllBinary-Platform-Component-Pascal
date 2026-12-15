(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass ArrayAI extends BasicAI*)
TYPE
  ArrayAI* = POINTER TO ArrayAIDesc;
  ArrayAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_artificialIntelligenceInterfaceArray*: JObjArray;
  END;
VAR
  ArrayAI__sinit: BOOLEAN;
PROCEDURE ArrayAI__clinit*();
BEGIN
    IF ArrayAI__sinit THEN RETURN END;
    ArrayAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ArrayAI__clinit;
PROCEDURE ArrayAI__initFields*(this: ArrayAI);
BEGIN
END ArrayAI__initFields;
PROCEDURE ArrayAI__init_3__pAOOO*(this: ArrayAI; l_artificialIntelligenceInterface: JObjArray; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        ArrayAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_artificialIntelligenceInterfaceArray := l_artificialIntelligenceInterface;
END ArrayAI__init_3__pAOOO;
PROCEDURE ArrayAI__new_3__pAOOO*(l_artificialIntelligenceInterface: JObjArray; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: ArrayAI;
BEGIN
    ArrayAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ArrayAI__init_3__pAOOO(this, l_artificialIntelligenceInterface, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ArrayAI__new_3__pAOOO;
PROCEDURE (VAR this: ArrayAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(this.f_artificialIntelligenceInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_processAI_1__hO__cArtificialIntelligenceInterface(this.f_artificialIntelligenceInterfaceArray.a[l_index], l_allBinaryLayerManager);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: ArrayAIDesc) m_getArtificialIntelligenceInterface_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_artificialIntelligenceInterfaceArray;
    RETURN NIL;
END m_getArtificialIntelligenceInterface_0__p_rAO;

