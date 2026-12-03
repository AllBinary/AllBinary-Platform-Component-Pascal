(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion*)

(*jclass CompleteMotionGestureInputToGameMotionGestureInput extends Object*)
TYPE
  CompleteMotionGestureInputToGameMotionGestureInput* = POINTER TO CompleteMotionGestureInputToGameMotionGestureInputDesc;
  CompleteMotionGestureInputToGameMotionGestureInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  CompleteMotionGestureInputToGameMotionGestureInput__sinit: BOOLEAN;
  CompleteMotionGestureInputToGameMotionGestureInput__sv_instance*: Object;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__sget_instance*(): Object; BEGIN CompleteMotionGestureInputToGameMotionGestureInput__clinit(); RETURN CompleteMotionGestureInputToGameMotionGestureInput__sv_instance END CompleteMotionGestureInputToGameMotionGestureInput__sget_instance;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__sset_instance*(v: Object): Object; BEGIN CompleteMotionGestureInputToGameMotionGestureInput__clinit(); CompleteMotionGestureInputToGameMotionGestureInput__sv_instance := v; RETURN v END CompleteMotionGestureInputToGameMotionGestureInput__sset_instance;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__clinit*();
BEGIN
    IF CompleteMotionGestureInputToGameMotionGestureInput__sinit THEN RETURN END;
    CompleteMotionGestureInputToGameMotionGestureInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CompleteMotionGestureInputToGameMotionGestureInput__sv_instance := CompleteMotionGestureInputToGameMotionGestureInput__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputToGameMotionGestureInput__clinit;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__initFields*(this: CompleteMotionGestureInputToGameMotionGestureInput);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputToGameMotionGestureInput__initFields;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__init_0__p*(this: CompleteMotionGestureInputToGameMotionGestureInput);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CompleteMotionGestureInputToGameMotionGestureInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CompleteMotionGestureInputToGameMotionGestureInput__init_0__p;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__new_0__p*(): Object;
  VAR this: CompleteMotionGestureInputToGameMotionGestureInput;
BEGIN
    CompleteMotionGestureInputToGameMotionGestureInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompleteMotionGestureInputToGameMotionGestureInput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompleteMotionGestureInputToGameMotionGestureInput__new_0__p;
PROCEDURE CompleteMotionGestureInputToGameMotionGestureInput__s_getInstance_0__p*(): Object;
BEGIN
    CompleteMotionGestureInputToGameMotionGestureInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CompleteMotionGestureInputToGameMotionGestureInput__sget_instance();
    RETURN NIL;
END CompleteMotionGestureInputToGameMotionGestureInput__s_getInstance_0__p;
PROCEDURE (VAR this: CompleteMotionGestureInputToGameMotionGestureInputDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_motionGestureConfiguration: Object;
    l_touchMotionGestureFactory: Object;
    l_list: Object;
    l_e: Object;
    jres_N69772: Object;
    jexc_N69772: Object;
    jtbrk_N69772: BOOLEAN;
    jtcont_N69772: BOOLEAN;
  PROCEDURE jtry_N69772();
  BEGIN
            PreLogUtil__s_put_3__hTOT(jr_str("Compound Motion Gestures"), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_motionGestureConfiguration := MotionGestureConfigurationFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_touchMotionGestureFactory := TouchMotionGestureFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, jgetf_DIAGONAL_DOWN_LEFT__cTouchMotionGestureFactory(l_touchMotionGestureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_addMotionGestureAction_2__hOO__cMotionGestureConfiguration(l_motionGestureConfiguration, l_list, DiagonalDownLeftTouchInputToGameKeyEventAction__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, jgetf_DIAGONAL_DOWN_RIGHT__cTouchMotionGestureFactory(l_touchMotionGestureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_addMotionGestureAction_2__hOO__cMotionGestureConfiguration(l_motionGestureConfiguration, l_list, DiagonalDownRightTouchInputToGameKeyEventAction__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, jgetf_DIAGONAL_UP_LEFT__cTouchMotionGestureFactory(l_touchMotionGestureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_addMotionGestureAction_2__hOO__cMotionGestureConfiguration(l_motionGestureConfiguration, l_list, DiagonalUpLeftTouchInputToGameKeyEventAction__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, jgetf_DIAGONAL_UP_RIGHT__cTouchMotionGestureFactory(l_touchMotionGestureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_addMotionGestureAction_2__hOO__cMotionGestureConfiguration(l_motionGestureConfiguration, l_list, DiagonalUpRightTouchInputToGameKeyEventAction__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, jgetf_LEFT__cTouchMotionGestureFactory(l_touchMotionGestureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_addMotionGestureAction_2__hOO__cMotionGestureConfiguration(l_motionGestureConfiguration, l_list, LeftTouchInputToGameKeyEventAction__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, jgetf_RIGHT__cTouchMotionGestureFactory(l_touchMotionGestureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_addMotionGestureAction_2__hOO__cMotionGestureConfiguration(l_motionGestureConfiguration, l_list, RightTouchInputToGameKeyEventAction__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, jgetf_DOWN__cTouchMotionGestureFactory(l_touchMotionGestureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_addMotionGestureAction_2__hOO__cMotionGestureConfiguration(l_motionGestureConfiguration, l_list, DownTouchInputToGameKeyEventAction__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, jgetf_UP__cTouchMotionGestureFactory(l_touchMotionGestureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_addMotionGestureAction_2__hOO__cMotionGestureConfiguration(l_motionGestureConfiguration, l_list, UpTouchInputToGameKeyEventAction__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, jgetf_RELEASED__cTouchMotionGestureFactory(l_touchMotionGestureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_addMotionGestureAction_2__hOO__cMotionGestureConfiguration(l_motionGestureConfiguration, l_list, ReleaseTouchInputToGameKeyEventAction__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69772;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N69772 := FALSE; jtcont_N69772 := FALSE; jres_N69772 := NIL;
        jtry_N69772(); jres_N69772 := jr_takeExc();
        IF jres_N69772 # NIL THEN
            jexc_N69772 := jr_excObj(jres_N69772);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69772) THEN
                l_e := jexc_N69772;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69772);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_0__p_rV;

