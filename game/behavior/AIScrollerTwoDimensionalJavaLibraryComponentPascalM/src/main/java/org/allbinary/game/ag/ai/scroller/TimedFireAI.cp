(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.scroller*)

(*jclass TimedFireAI extends BasicAI*)
TYPE
  TimedFireAI* = POINTER TO TimedFireAIDesc;
  TimedFireAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_maxFireDelayTimeHelper*: Object;
    f_delay*: INTEGER;
  END;
VAR
  TimedFireAI__sinit: BOOLEAN;
  TimedFireAI__sv_TIME*: Object;
PROCEDURE TimedFireAI__sget_TIME*(): Object; BEGIN TimedFireAI__clinit(); RETURN TimedFireAI__sv_TIME END TimedFireAI__sget_TIME;
PROCEDURE TimedFireAI__sset_TIME*(v: Object): Object; BEGIN TimedFireAI__clinit(); TimedFireAI__sv_TIME := v; RETURN v END TimedFireAI__sset_TIME;
PROCEDURE TimedFireAI__clinit*();
BEGIN
    IF TimedFireAI__sinit THEN RETURN END;
    TimedFireAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TimedFireAI__sv_TIME := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 1);
    IF jr_exc # NIL THEN RETURN END;
END TimedFireAI__clinit;
PROCEDURE TimedFireAI__initFields*(this: TimedFireAI);
BEGIN
    this.f_maxFireDelayTimeHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
END TimedFireAI__initFields;
PROCEDURE TimedFireAI__init_3__pIOO*(this: TimedFireAI; l_delay: INTEGER; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        TimedFireAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_delay := l_delay;
END TimedFireAI__init_3__pIOO;
PROCEDURE TimedFireAI__new_3__pIOO*(l_delay: INTEGER; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: TimedFireAI;
BEGIN
    TimedFireAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimedFireAI__init_3__pIOO(this, l_delay, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimedFireAI__new_3__pIOO;
PROCEDURE (VAR this: TimedFireAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_timeFiredInterface: Object;
BEGIN
        l_timeFiredInterface := jcast_TimeFiredInterface(TimedFireAI__u_getOwnerLayerInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_isTime_1__hJ__cTimeDelayHelper(this.f_maxFireDelayTimeHelper, jgetf_startTime__cGameTickTimeDelayHelper(GameTickTimeDelayHelperFactory__s_getInstance_0__h())) & ((jm_getLastFireTime_0__h__cTimeFiredInterface(l_timeFiredInterface) + jgetf_delay__cTimeDelayHelper(this.f_maxFireDelayTimeHelper)) < jm_getStartTime_0__h__cTimeDelayHelper(this.f_maxFireDelayTimeHelper))) THEN
            TimedFireAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_KEY_NUM1());
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(jgetf_delay__cTimeDelayHelper(this.f_maxFireDelayTimeHelper), this.f_delay);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;

