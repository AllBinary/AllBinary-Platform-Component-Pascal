(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass TrackballGameInputMotionEventProcessor extends MotionEventProcessor*)
TYPE
  TrackballGameInputMotionEventProcessor* = POINTER TO TrackballGameInputMotionEventProcessorDesc;
  TrackballGameInputMotionEventProcessorDesc* = EXTENSIBLE RECORD (MotionEventProcessorDesc)
    f_logUtil*: Object;
    f_listener*: Object;
    f_commonStrings*: Object;
  END;
VAR
  TrackballGameInputMotionEventProcessor__sinit: BOOLEAN;
  TrackballGameInputMotionEventProcessor__sv_PROCESSOR*: Object;
PROCEDURE TrackballGameInputMotionEventProcessor__sget_PROCESSOR*(): Object; BEGIN TrackballGameInputMotionEventProcessor__clinit(); RETURN TrackballGameInputMotionEventProcessor__sv_PROCESSOR END TrackballGameInputMotionEventProcessor__sget_PROCESSOR;
PROCEDURE TrackballGameInputMotionEventProcessor__sset_PROCESSOR*(v: Object): Object; BEGIN TrackballGameInputMotionEventProcessor__clinit(); TrackballGameInputMotionEventProcessor__sv_PROCESSOR := v; RETURN v END TrackballGameInputMotionEventProcessor__sset_PROCESSOR;
PROCEDURE TrackballGameInputMotionEventProcessor__clinit*();
BEGIN
    IF TrackballGameInputMotionEventProcessor__sinit THEN RETURN END;
    TrackballGameInputMotionEventProcessor__sinit := TRUE;
    MotionEventProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TrackballGameInputMotionEventProcessor__sv_PROCESSOR := TrackballGameInputMotionEventProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TrackballGameInputMotionEventProcessor__clinit;
PROCEDURE TrackballGameInputMotionEventProcessor__initFields*(this: TrackballGameInputMotionEventProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_listener := SingleKeyPressGameKeyFromMotionGestureEventListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TrackballGameInputMotionEventProcessor__initFields;
PROCEDURE TrackballGameInputMotionEventProcessor__s_getInstance_0__p*(): Object;
BEGIN
    TrackballGameInputMotionEventProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TrackballGameInputMotionEventProcessor__sget_PROCESSOR();
    RETURN NIL;
END TrackballGameInputMotionEventProcessor__s_getInstance_0__p;
PROCEDURE TrackballGameInputMotionEventProcessor__init_0__p*(this: TrackballGameInputMotionEventProcessor);
BEGIN
    MotionEventProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TrackballGameInputMotionEventProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TrackballGameInputMotionEventProcessor__init_0__p;
PROCEDURE TrackballGameInputMotionEventProcessor__new_0__p*(): Object;
  VAR this: TrackballGameInputMotionEventProcessor;
BEGIN
    TrackballGameInputMotionEventProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TrackballGameInputMotionEventProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TrackballGameInputMotionEventProcessor__new_0__p;
PROCEDURE (VAR this: TrackballGameInputMotionEventProcessorDesc) m_process_1__pO_rV*(l_motionEvent: Object), EXTENSIBLE;
  VAR
    l_x: SHORTREAL;
    l_y: SHORTREAL;
    l_e: Object;
    jres_N68767: Object;
    jexc_N68767: Object;
    jtbrk_N68767: BOOLEAN;
    jtcont_N68767: BOOLEAN;
  PROCEDURE jtry_N68767();
  BEGIN
            l_x := jm_getX_0__h__cMotionEvent(l_motionEvent);
            IF jr_exc # NIL THEN RETURN END;
            l_y := jm_getY_0__h__cMotionEvent(l_motionEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_x < 0.0E0) THEN
                jm_onCompleteMotionGestureInputEvent_1__hO__cSingleKeyPressGameKeyFromMotionGestureEventListener(this.f_listener, LeftTrackballInputToGameKeyEventAction__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_x > 0.0E0) THEN
                jm_onCompleteMotionGestureInputEvent_1__hO__cSingleKeyPressGameKeyFromMotionGestureEventListener(this.f_listener, RightTrackballInputToGameKeyEventAction__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_y < 0.0E0) THEN
                jm_onCompleteMotionGestureInputEvent_1__hO__cSingleKeyPressGameKeyFromMotionGestureEventListener(this.f_listener, UpTrackballInputToGameKeyEventAction__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_y > 0.0E0) THEN
                jm_onCompleteMotionGestureInputEvent_1__hO__cSingleKeyPressGameKeyFromMotionGestureEventListener(this.f_listener, DownTrackballInputToGameKeyEventAction__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68767;
BEGIN
        jtbrk_N68767 := FALSE; jtcont_N68767 := FALSE; jres_N68767 := NIL;
        jtry_N68767(); jres_N68767 := jr_takeExc();
        IF jres_N68767 # NIL THEN
            jexc_N68767 := jr_excObj(jres_N68767);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68767) THEN
                l_e := jexc_N68767;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68767);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_process_1__pO_rV;

