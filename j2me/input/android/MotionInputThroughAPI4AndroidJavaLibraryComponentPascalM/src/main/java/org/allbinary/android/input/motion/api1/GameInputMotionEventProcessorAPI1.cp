(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion.api1*)

(*jclass GameInputMotionEventProcessorAPI1 extends BaseGameInputMotionEventProcessor*)
TYPE
  GameInputMotionEventProcessorAPI1* = POINTER TO GameInputMotionEventProcessorAPI1Desc;
  GameInputMotionEventProcessorAPI1Desc* = EXTENSIBLE RECORD (BaseGameInputMotionEventProcessorDesc)
    f_logUtil*: Object;
    f_motionRecognizer*: Object;
  END;
VAR
  GameInputMotionEventProcessorAPI1__sinit: BOOLEAN;
  GameInputMotionEventProcessorAPI1__sv_instance*: Object;
PROCEDURE GameInputMotionEventProcessorAPI1__sget_instance*(): Object; BEGIN GameInputMotionEventProcessorAPI1__clinit(); RETURN GameInputMotionEventProcessorAPI1__sv_instance END GameInputMotionEventProcessorAPI1__sget_instance;
PROCEDURE GameInputMotionEventProcessorAPI1__sset_instance*(v: Object): Object; BEGIN GameInputMotionEventProcessorAPI1__clinit(); GameInputMotionEventProcessorAPI1__sv_instance := v; RETURN v END GameInputMotionEventProcessorAPI1__sset_instance;
PROCEDURE GameInputMotionEventProcessorAPI1__clinit*();
BEGIN
    IF GameInputMotionEventProcessorAPI1__sinit THEN RETURN END;
    GameInputMotionEventProcessorAPI1__sinit := TRUE;
    BaseGameInputMotionEventProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameInputMotionEventProcessorAPI1__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GameInputMotionEventProcessorAPI1__clinit;
PROCEDURE GameInputMotionEventProcessorAPI1__initFields*(this: GameInputMotionEventProcessorAPI1);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_motionRecognizer := AllMotionRecognizer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameInputMotionEventProcessorAPI1__initFields;
PROCEDURE GameInputMotionEventProcessorAPI1__s_getInstance_0__p*(): Object;
BEGIN
    GameInputMotionEventProcessorAPI1__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (GameInputMotionEventProcessorAPI1__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(GameInputMotionEventProcessorAPI1__sget_instance(), GameInputMotionEventProcessorAPI1__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameInputMotionEventProcessorAPI1(GameInputMotionEventProcessorAPI1__sget_instance());
    RETURN NIL;
END GameInputMotionEventProcessorAPI1__s_getInstance_0__p;
PROCEDURE GameInputMotionEventProcessorAPI1__init_0__p*(this: GameInputMotionEventProcessorAPI1);
BEGIN
    BaseGameInputMotionEventProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInputMotionEventProcessorAPI1__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameInputMotionEventProcessorAPI1__init_0__p;
PROCEDURE GameInputMotionEventProcessorAPI1__new_0__p*(): Object;
  VAR this: GameInputMotionEventProcessorAPI1;
BEGIN
    GameInputMotionEventProcessorAPI1__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputMotionEventProcessorAPI1__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputMotionEventProcessorAPI1__new_0__p;
PROCEDURE (VAR this: GameInputMotionEventProcessorAPI1Desc) m_process_1__pO_rV*(l_motionEvent: Object), EXTENSIBLE;
  VAR
    l_x: INTEGER;
    l_y: INTEGER;
    l_action: INTEGER;
    l_e: Object;
    jres_N68630: Object;
    jexc_N68630: Object;
    jtbrk_N68630: BOOLEAN;
    jtcont_N68630: BOOLEAN;
  PROCEDURE jtry_N68630();
  BEGIN
            l_x := jr_l2i(jm_getX_0__h__cMotionEvent(l_motionEvent));
            IF jr_exc # NIL THEN RETURN END;
            l_y := jr_l2i(jm_getY_0__h__cMotionEvent(l_motionEvent));
            IF jr_exc # NIL THEN RETURN END;
            l_action := jm_getAction_0__h__cMotionEvent(l_motionEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_action = MotionEvent__sget_ACTION_DOWN()) THEN
                jm_processStartMotionEvent_4__hIIUI__cMotionRecognizer(this.f_motionRecognizer, l_x, l_y, jm_getDeviceId_0__h__cMotionEvent(l_motionEvent), 0);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF ((l_action = MotionEvent__sget_ACTION_UP()) OR (l_action = MotionEvent__sget_ACTION_CANCEL())) THEN
                jm_processEndMotionEvent_4__hIIUI__cMotionRecognizer(this.f_motionRecognizer, l_x, l_y, jm_getDeviceId_0__h__cMotionEvent(l_motionEvent), 0);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_action = MotionEvent__sget_ACTION_MOVE()) THEN
                jm_processDraggedMotionEvent_4__hIIUI__cMotionRecognizer(this.f_motionRecognizer, l_x, l_y, jm_getDeviceId_0__h__cMotionEvent(l_motionEvent), 0);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68630;
BEGIN
        jtbrk_N68630 := FALSE; jtcont_N68630 := FALSE; jres_N68630 := NIL;
        jtry_N68630(); jres_N68630 := jr_takeExc();
        IF jres_N68630 # NIL THEN
            jexc_N68630 := jr_excObj(jres_N68630);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68630) THEN
                l_e := jexc_N68630;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68630);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_process_1__pO_rV;

