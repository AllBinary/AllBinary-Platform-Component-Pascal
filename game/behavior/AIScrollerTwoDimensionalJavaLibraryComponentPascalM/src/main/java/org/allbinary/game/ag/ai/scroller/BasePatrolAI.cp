(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.scroller*)

(*jclass BasePatrolAI extends BasicAI*)
TYPE
  BasePatrolAI* = POINTER TO BasePatrolAIDesc;
  BasePatrolAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_maxDistance*: Object;
    f_currentDistance*: INTEGER;
    f_xTotalDistance*: INTEGER;
    f_lastKeyDirection*: INTEGER;
    f_keyDirection*: INTEGER;
  END;
VAR
  BasePatrolAI__sinit: BOOLEAN;
  BasePatrolAI__sv_MAX_DISTANCE*: Object;
  BasePatrolAI__sv_DIRECTION_ARRAY*: Object;
  BasePatrolAI__sv_FIRING_DISTANCE*: Object;
  BasePatrolAI__sv_SPEED*: Object;
PROCEDURE BasePatrolAI__sget_MAX_DISTANCE*(): Object; BEGIN BasePatrolAI__clinit(); RETURN BasePatrolAI__sv_MAX_DISTANCE END BasePatrolAI__sget_MAX_DISTANCE;
PROCEDURE BasePatrolAI__sset_MAX_DISTANCE*(v: Object): Object; BEGIN BasePatrolAI__clinit(); BasePatrolAI__sv_MAX_DISTANCE := v; RETURN v END BasePatrolAI__sset_MAX_DISTANCE;
PROCEDURE BasePatrolAI__sget_DIRECTION_ARRAY*(): Object; BEGIN BasePatrolAI__clinit(); RETURN BasePatrolAI__sv_DIRECTION_ARRAY END BasePatrolAI__sget_DIRECTION_ARRAY;
PROCEDURE BasePatrolAI__sset_DIRECTION_ARRAY*(v: Object): Object; BEGIN BasePatrolAI__clinit(); BasePatrolAI__sv_DIRECTION_ARRAY := v; RETURN v END BasePatrolAI__sset_DIRECTION_ARRAY;
PROCEDURE BasePatrolAI__sget_FIRING_DISTANCE*(): Object; BEGIN BasePatrolAI__clinit(); RETURN BasePatrolAI__sv_FIRING_DISTANCE END BasePatrolAI__sget_FIRING_DISTANCE;
PROCEDURE BasePatrolAI__sset_FIRING_DISTANCE*(v: Object): Object; BEGIN BasePatrolAI__clinit(); BasePatrolAI__sv_FIRING_DISTANCE := v; RETURN v END BasePatrolAI__sset_FIRING_DISTANCE;
PROCEDURE BasePatrolAI__sget_SPEED*(): Object; BEGIN BasePatrolAI__clinit(); RETURN BasePatrolAI__sv_SPEED END BasePatrolAI__sget_SPEED;
PROCEDURE BasePatrolAI__sset_SPEED*(v: Object): Object; BEGIN BasePatrolAI__clinit(); BasePatrolAI__sv_SPEED := v; RETURN v END BasePatrolAI__sset_SPEED;
PROCEDURE BasePatrolAI__clinit*();
BEGIN
    IF BasePatrolAI__sinit THEN RETURN END;
    BasePatrolAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasePatrolAI__sv_MAX_DISTANCE := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 2);
    IF jr_exc # NIL THEN RETURN END;
    BasePatrolAI__sv_DIRECTION_ARRAY := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 3);
    IF jr_exc # NIL THEN RETURN END;
    BasePatrolAI__sv_FIRING_DISTANCE := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 4);
    IF jr_exc # NIL THEN RETURN END;
    BasePatrolAI__sv_SPEED := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 5);
    IF jr_exc # NIL THEN RETURN END;
END BasePatrolAI__clinit;
PROCEDURE BasePatrolAI__initFields*(this: BasePatrolAI);
BEGIN
    this.f_lastKeyDirection := Canvas__sget_RIGHT();
    IF jr_exc # NIL THEN RETURN END;
    this.f_keyDirection := Canvas__sget_RIGHT();
    IF jr_exc # NIL THEN RETURN END;
END BasePatrolAI__initFields;
PROCEDURE BasePatrolAI__init_3__pOOO*(this: BasePatrolAI; l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        BasePatrolAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxDistance := jcast_Integer(jm_get_1__hO__cABHashtable(l_hashtable, BasePatrolAI__sget_MAX_DISTANCE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentDistance := jm_intValue_0__h__cInteger(this.f_maxDistance);
        IF jr_exc # NIL THEN RETURN END;
END BasePatrolAI__init_3__pOOO;
PROCEDURE BasePatrolAI__new_3__pOOO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: BasePatrolAI;
BEGIN
    BasePatrolAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasePatrolAI__init_3__pOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasePatrolAI__new_3__pOOO;
PROCEDURE (VAR this: BasePatrolAIDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        BasePatrolAI__u_updateTotalDistance_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        BasePatrolAI__u_changeDirectionIfReachedPacingAreaMax_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: BasePatrolAIDesc) m_updateTotalDistance_0__p_rV*(), EXTENSIBLE;
  VAR
    l_velocityInterfaceCompositeInterface: Object;
    l_velocityProperties: Object;
BEGIN
        l_velocityInterfaceCompositeInterface := jcast_VelocityInterfaceCompositeInterface(BasePatrolAI__u_getOwnerLayerInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_velocityProperties := jm_getVelocityProperties_0__h__cVelocityInterfaceCompositeInterface(l_velocityInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_xTotalDistance := (this.f_xTotalDistance + jm_getScaled_0__h__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties)));
        IF jr_exc # NIL THEN RETURN END;
END m_updateTotalDistance_0__p_rV;
PROCEDURE (VAR this: BasePatrolAIDesc) m_changeDirectionIfReachedPacingAreaMax_0__p_rV*(), EXTENSIBLE;
  VAR
    l_mathUtil: Object;
    l_totalDistance: INTEGER;
BEGIN
        l_mathUtil := MathUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_totalDistance := jm_abs_1__hI__cMathUtil(l_mathUtil, this.f_xTotalDistance);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_totalDistance > this.f_currentDistance) THEN
            BasePatrolAI__u_nextDirection_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_changeDirectionIfReachedPacingAreaMax_0__p_rV;
PROCEDURE (VAR this: BasePatrolAIDesc) m_nextDirection_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_lastKeyDirection = Canvas__sget_LEFT()) THEN
            this.f_keyDirection := Canvas__sget_RIGHT();
            IF jr_exc # NIL THEN RETURN END;
            this.f_lastKeyDirection := this.f_keyDirection;
            this.f_xTotalDistance := 0;
        ELSIF (this.f_lastKeyDirection = Canvas__sget_RIGHT()) THEN
            this.f_keyDirection := Canvas__sget_LEFT();
            IF jr_exc # NIL THEN RETURN END;
            this.f_lastKeyDirection := this.f_keyDirection;
            this.f_xTotalDistance := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_nextDirection_0__p_rV;
PROCEDURE (VAR this: BasePatrolAIDesc) m_disable_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_disable_0__p_rV;

