(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass CompleteMotionGestureInputEvent extends AllBinaryEventObject implements CompleteMotionGestureInputInterface*)
TYPE
  CompleteMotionGestureInputEvent* = POINTER TO CompleteMotionGestureInputEventDesc;
  CompleteMotionGestureInputEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_logUtil*: Object;
    f_name*: Object;
    f_motionGestureInput*: Object;
  END;
VAR
  CompleteMotionGestureInputEvent__sinit: BOOLEAN;
PROCEDURE CompleteMotionGestureInputEvent__clinit*();
BEGIN
    IF CompleteMotionGestureInputEvent__sinit THEN RETURN END;
    CompleteMotionGestureInputEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputEvent__clinit;
PROCEDURE CompleteMotionGestureInputEvent__initFields*(this: CompleteMotionGestureInputEvent);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_name := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_motionGestureInput := jgetf_NO_MOTION__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputEvent__initFields;
PROCEDURE CompleteMotionGestureInputEvent__init_2__pTO*(this: CompleteMotionGestureInputEvent; l_name: Object; l_motionGestureInput: Object);
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N68061: Object;
    jexc_N68061: Object;
    jtbrk_N68061: BOOLEAN;
    jtcont_N68061: BOOLEAN;
  PROCEDURE jtry_N68061();
  BEGIN
            CompleteMotionGestureInputEvent__u_setMotionGestureInput_1__hO(this, l_motionGestureInput);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68061;
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_motionGestureInput);
        IF jr_exc # NIL THEN RETURN END;
        CompleteMotionGestureInputEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CompleteMotionGestureInputEvent__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N68061 := FALSE; jtcont_N68061 := FALSE; jres_N68061 := NIL;
        jtry_N68061(); jres_N68061 := jr_takeExc();
        IF jres_N68061 # NIL THEN
            jexc_N68061 := jr_excObj(jres_N68061);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68061) THEN
                l_e := jexc_N68061;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jr_str("InputToGameKeyEventAction"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68061);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END CompleteMotionGestureInputEvent__init_2__pTO;
PROCEDURE CompleteMotionGestureInputEvent__new_2__pTO*(l_name: Object; l_motionGestureInput: Object): Object;
  VAR this: CompleteMotionGestureInputEvent;
BEGIN
    CompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompleteMotionGestureInputEvent__init_2__pTO(this, l_name, l_motionGestureInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompleteMotionGestureInputEvent__new_2__pTO;
PROCEDURE (VAR this: CompleteMotionGestureInputEventDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: CompleteMotionGestureInputEventDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: CompleteMotionGestureInputEventDesc) m_setMotionGestureInput_1__pO_rV*(l_motionGestureInput: Object), EXTENSIBLE;
BEGIN
        this.f_motionGestureInput := l_motionGestureInput;
END m_setMotionGestureInput_1__pO_rV;
PROCEDURE (VAR this: CompleteMotionGestureInputEventDesc) m_getMotionGestureInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_motionGestureInput;
    RETURN NIL;
END m_getMotionGestureInput_0__p_rO;

