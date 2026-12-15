(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass ImmediateCommandFormInputProcessor extends CommandFormInputProcessor*)
TYPE
  ImmediateCommandFormInputProcessor* = POINTER TO ImmediateCommandFormInputProcessorDesc;
  ImmediateCommandFormInputProcessorDesc* = EXTENSIBLE RECORD (CommandFormInputProcessorDesc)
    f_timeHelper*: Object;
    f_gameCommandCanvas*: Object;
  END;
VAR
  ImmediateCommandFormInputProcessor__sinit: BOOLEAN;
PROCEDURE ImmediateCommandFormInputProcessor__clinit*();
BEGIN
    IF ImmediateCommandFormInputProcessor__sinit THEN RETURN END;
    ImmediateCommandFormInputProcessor__sinit := TRUE;
    CommandFormInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImmediateCommandFormInputProcessor__clinit;
PROCEDURE ImmediateCommandFormInputProcessor__initFields*(this: ImmediateCommandFormInputProcessor);
BEGIN
    this.f_timeHelper := TimeDelayHelper__new_1__hI(25);
    IF jr_exc # NIL THEN RETURN END;
END ImmediateCommandFormInputProcessor__initFields;
PROCEDURE ImmediateCommandFormInputProcessor__init_4__pOIOO*(this: ImmediateCommandFormInputProcessor; l_gameKeyEventList: Object; l_playerInputId: INTEGER; l_gameCommandCanvas: Object; l_form: Object);
BEGIN
        CommandFormInputProcessor__init_4__hOIOO(this, l_gameKeyEventList, l_playerInputId, l_gameCommandCanvas, l_form);
        IF jr_exc # NIL THEN RETURN END;
        ImmediateCommandFormInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameCommandCanvas := l_gameCommandCanvas;
END ImmediateCommandFormInputProcessor__init_4__pOIOO;
PROCEDURE ImmediateCommandFormInputProcessor__new_4__pOIOO*(l_gameKeyEventList: Object; l_playerInputId: INTEGER; l_gameCommandCanvas: Object; l_form: Object): Object;
  VAR this: ImmediateCommandFormInputProcessor;
BEGIN
    ImmediateCommandFormInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImmediateCommandFormInputProcessor__init_4__pOIOO(this, l_gameKeyEventList, l_playerInputId, l_gameCommandCanvas, l_form);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImmediateCommandFormInputProcessor__new_4__pOIOO;
PROCEDURE (VAR this: ImmediateCommandFormInputProcessorDesc) m_onPressGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N81802: Object;
    jexc_N81802: Object;
    jtbrk_N81802: BOOLEAN;
    jtcont_N81802: BOOLEAN;
  PROCEDURE jtry_N81802();
  BEGIN
            ImmediateCommandFormInputProcessor__super_onPressGameKeyEvent_1__hO(this.jself, l_gameKeyEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeHelper) THEN
                ImmediateCommandFormInputProcessor__u_processInputList_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                jm_onChangeRepaint_1__hO__cRepaintBehavior(jgetf_repaintBehavior__cGameCommandCanvas(this.f_gameCommandCanvas), ImmediateCommandFormInputProcessor__u_getCanvas_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81802;
BEGIN
        jtbrk_N81802 := FALSE; jtcont_N81802 := FALSE; jres_N81802 := NIL;
        jtry_N81802(); jres_N81802 := jr_takeExc();
        IF jres_N81802 # NIL THEN
            jexc_N81802 := jr_excObj(jres_N81802);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N81802) THEN
                l_e := jexc_N81802;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_PRESS_GAME_KEY__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N81802);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onPressGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: ImmediateCommandFormInputProcessorDesc) m_onDownGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N82099: Object;
    jexc_N82099: Object;
    jtbrk_N82099: BOOLEAN;
    jtcont_N82099: BOOLEAN;
  PROCEDURE jtry_N82099();
  BEGIN
            ImmediateCommandFormInputProcessor__super_onDownGameKeyEvent_1__hO(this.jself, l_gameKeyEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeHelper) THEN
                ImmediateCommandFormInputProcessor__u_processInputList_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                jm_onChangeRepaint_1__hO__cRepaintBehavior(jgetf_repaintBehavior__cGameCommandCanvas(this.f_gameCommandCanvas), ImmediateCommandFormInputProcessor__u_getCanvas_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N82099;
BEGIN
        jtbrk_N82099 := FALSE; jtcont_N82099 := FALSE; jres_N82099 := NIL;
        jtry_N82099(); jres_N82099 := jr_takeExc();
        IF jres_N82099 # NIL THEN
            jexc_N82099 := jr_excObj(jres_N82099);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N82099) THEN
                l_e := jexc_N82099;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_DOWN_GAME_KEY__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N82099);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onDownGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: ImmediateCommandFormInputProcessorDesc) m_onUpGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N82396: Object;
    jexc_N82396: Object;
    jtbrk_N82396: BOOLEAN;
    jtcont_N82396: BOOLEAN;
  PROCEDURE jtry_N82396();
  BEGIN
            ImmediateCommandFormInputProcessor__super_onUpGameKeyEvent_1__hO(this.jself, l_gameKeyEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeHelper) THEN
                ImmediateCommandFormInputProcessor__u_processInputList_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                jm_onChangeRepaint_1__hO__cRepaintBehavior(jgetf_repaintBehavior__cGameCommandCanvas(this.f_gameCommandCanvas), ImmediateCommandFormInputProcessor__u_getCanvas_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N82396;
BEGIN
        jtbrk_N82396 := FALSE; jtcont_N82396 := FALSE; jres_N82396 := NIL;
        jtry_N82396(); jres_N82396 := jr_takeExc();
        IF jres_N82396 # NIL THEN
            jexc_N82396 := jr_excObj(jres_N82396);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N82396) THEN
                l_e := jexc_N82396;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_UP_GAME_KEY__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N82396);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onUpGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: ImmediateCommandFormInputProcessorDesc) m_onMotionGestureEvent_1__pO_rV*(l_motionGestureEvent: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N82693: Object;
    jexc_N82693: Object;
    jtbrk_N82693: BOOLEAN;
    jtcont_N82693: BOOLEAN;
  PROCEDURE jtry_N82693();
  BEGIN
            ImmediateCommandFormInputProcessor__super_onMotionGestureEvent_1__hO(this.jself, l_motionGestureEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeHelper) THEN
                ImmediateCommandFormInputProcessor__u_processInputList_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                jm_onChangeRepaint_1__hO__cRepaintBehavior(jgetf_repaintBehavior__cGameCommandCanvas(this.f_gameCommandCanvas), ImmediateCommandFormInputProcessor__u_getCanvas_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N82693;
BEGIN
        jtbrk_N82693 := FALSE; jtcont_N82693 := FALSE; jres_N82693 := NIL;
        jtry_N82693(); jres_N82693 := jr_takeExc();
        IF jres_N82693 # NIL THEN
            jexc_N82693 := jr_excObj(jres_N82693);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N82693) THEN
                l_e := jexc_N82693;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onMotionGestureEvent"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N82693);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onMotionGestureEvent_1__pO_rV;

