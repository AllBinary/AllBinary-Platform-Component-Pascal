(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.scroller*)

(*jclass RandomPatrolAI extends BasePatrolAI*)
TYPE
  RandomPatrolAI* = POINTER TO RandomPatrolAIDesc;
  RandomPatrolAIDesc* = EXTENSIBLE RECORD (BasePatrolAIDesc)
    f_changedDirection*: BOOLEAN;
  END;
VAR
  RandomPatrolAI__sinit: BOOLEAN;
PROCEDURE RandomPatrolAI__clinit*();
BEGIN
    IF RandomPatrolAI__sinit THEN RETURN END;
    RandomPatrolAI__sinit := TRUE;
    BasePatrolAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RandomPatrolAI__clinit;
PROCEDURE RandomPatrolAI__initFields*(this: RandomPatrolAI);
BEGIN
    this.f_changedDirection := TRUE;
END RandomPatrolAI__initFields;
PROCEDURE RandomPatrolAI__init_3__pOOO*(this: RandomPatrolAI; l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasePatrolAI__init_3__hOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        RandomPatrolAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        RandomPatrolAI__u_updateRandomDistance_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END RandomPatrolAI__init_3__pOOO;
PROCEDURE RandomPatrolAI__new_3__pOOO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: RandomPatrolAI;
BEGIN
    RandomPatrolAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RandomPatrolAI__init_3__pOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RandomPatrolAI__new_3__pOOO;
PROCEDURE (VAR this: RandomPatrolAIDesc) m_updateRandomDistance_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_currentDistance := jm_getAbsoluteNextInt_1__hI__cMyRandomFactory(MyRandomFactory__s_getInstance_0__h(), jm_intValue_0__h__cInteger(this.f_maxDistance));
        IF jr_exc # NIL THEN RETURN END;
END m_updateRandomDistance_0__p_rV;
PROCEDURE (VAR this: RandomPatrolAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        RandomPatrolAI__super_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        RandomPatrolAI__super_processKeyAI_1__hU(this.jself, this.f_keyDirection);
        IF jr_exc # NIL THEN RETURN END;
        IF this.f_changedDirection THEN
            RandomPatrolAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_KEY_NUM1());
            IF jr_exc # NIL THEN RETURN END;
            RandomPatrolAI__u_updateRandomDistance_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_changedDirection := FALSE;
        END;
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: RandomPatrolAIDesc) m_nextDirection_0__p_rV*(), EXTENSIBLE;
BEGIN
        RandomPatrolAI__super_nextDirection_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_changedDirection := TRUE;
END m_nextDirection_0__p_rV;

