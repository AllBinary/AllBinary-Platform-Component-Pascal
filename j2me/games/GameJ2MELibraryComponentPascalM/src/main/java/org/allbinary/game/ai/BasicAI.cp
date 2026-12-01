(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ai*)

(*jclass BasicAI extends ArtificialIntelligence implements GameKeyEventSourceInterface*)
TYPE
  BasicAI* = POINTER TO BasicAIDesc;
  BasicAIDesc* = EXTENSIBLE RECORD (ArtificialIntelligenceDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_gameKeyEventFactory*: Object;
    f_ownerLayerInterface*: Object;
    f_gameInput*: Object;
    f_lastKey*: INTEGER;
  END;
VAR
  BasicAI__sinit: BOOLEAN;
  BasicAI__sv_AI_VISITOR*: Object;
  BasicAI__sv_ID*: Object;
PROCEDURE BasicAI__sget_AI_VISITOR*(): Object; BEGIN BasicAI__clinit(); RETURN BasicAI__sv_AI_VISITOR END BasicAI__sget_AI_VISITOR;
PROCEDURE BasicAI__sset_AI_VISITOR*(v: Object): Object; BEGIN BasicAI__clinit(); BasicAI__sv_AI_VISITOR := v; RETURN v END BasicAI__sset_AI_VISITOR;
PROCEDURE BasicAI__sget_ID*(): Object; BEGIN BasicAI__clinit(); RETURN BasicAI__sv_ID END BasicAI__sget_ID;
PROCEDURE BasicAI__sset_ID*(v: Object): Object; BEGIN BasicAI__clinit(); BasicAI__sv_ID := v; RETURN v END BasicAI__sset_ID;
PROCEDURE BasicAI__clinit*();
BEGIN
    IF BasicAI__sinit THEN RETURN END;
    BasicAI__sinit := TRUE;
    ArtificialIntelligence__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicAI__sv_AI_VISITOR := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 2);
    IF jr_exc # NIL THEN RETURN END;
    BasicAI__sv_ID := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 1);
    IF jr_exc # NIL THEN RETURN END;
END BasicAI__clinit;
PROCEDURE BasicAI__initFields*(this: BasicAI);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyEventFactory := GameKeyEventFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastKey := (-1);
    IF jr_exc # NIL THEN RETURN END;
END BasicAI__initFields;
PROCEDURE BasicAI__init_2__pOO*(this: BasicAI; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
    ArtificialIntelligence__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicAI__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_ownerLayerInterface := l_ownerLayerInterface;
        this.f_gameInput := l_gameInput;
END BasicAI__init_2__pOO;
PROCEDURE BasicAI__new_2__pOO*(l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: BasicAI;
BEGIN
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicAI__init_2__pOO(this, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicAI__new_2__pOO;
PROCEDURE (VAR this: BasicAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: BasicAIDesc) m_processKeyAI_1__pI_rV*(l_key: INTEGER), EXTENSIBLE;
BEGIN
        IF (l_key # (-1)) THEN
            jm_add_1__hO__cGameInput(this.f_gameInput, jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(this.f_gameKeyEventFactory, this.jself, l_key));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processKeyAI_1__pI_rV;
PROCEDURE (VAR this: BasicAIDesc) m_setLastKey_1__pI_rV*(l_lastKey: INTEGER), EXTENSIBLE;
BEGIN
        this.f_lastKey := l_lastKey;
END m_setLastKey_1__pI_rV;
PROCEDURE (VAR this: BasicAIDesc) m_getLastKey_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_lastKey;
    RETURN 0;
END m_getLastKey_0__p_rI;
PROCEDURE (VAR this: BasicAIDesc) m_getOwnerLayerInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ownerLayerInterface;
    RETURN NIL;
END m_getOwnerLayerInterface_0__p_rO;
PROCEDURE (VAR this: BasicAIDesc) m_getGameInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameInput;
    RETURN NIL;
END m_getGameInput_0__p_rO;
PROCEDURE (VAR this: BasicAIDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getName_0__h(jr_classOf(this.jself));
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: BasicAIDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, BasicAI__u_getName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" LastKey: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, CanvasUtil__s_getKeyName_1__hI(BasicAI__u_getLastKey_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: BasicAIDesc) m_getSourceId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 1;
    RETURN 0;
END m_getSourceId_0__p_rI;

