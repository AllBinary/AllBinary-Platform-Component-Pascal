(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass BasicTouchButtonsBuilder extends BaseTouchInput*)
TYPE
  BasicTouchButtonsBuilder* = POINTER TO BasicTouchButtonsBuilderDesc;
  BasicTouchButtonsBuilderDesc* = EXTENSIBLE RECORD (BaseTouchInputDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicTouchButtonsBuilder__sinit: BOOLEAN;
PROCEDURE BasicTouchButtonsBuilder__clinit*();
BEGIN
    IF BasicTouchButtonsBuilder__sinit THEN RETURN END;
    BasicTouchButtonsBuilder__sinit := TRUE;
    BaseTouchInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTouchButtonsBuilder__clinit;
PROCEDURE BasicTouchButtonsBuilder__initFields*(this: BasicTouchButtonsBuilder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicTouchButtonsBuilder__initFields;
PROCEDURE BasicTouchButtonsBuilder__init_0__p*(this: BasicTouchButtonsBuilder);
BEGIN
    BaseTouchInput__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTouchButtonsBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicTouchButtonsBuilder__init_0__p;
PROCEDURE BasicTouchButtonsBuilder__new_0__p*(): Object;
  VAR this: BasicTouchButtonsBuilder;
BEGIN
    BasicTouchButtonsBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTouchButtonsBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTouchButtonsBuilder__new_0__p;
PROCEDURE (VAR this: BasicTouchButtonsBuilderDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_commonButtons: Object;
    l_touchButtonLocationHelper: Object;
    l_basicTouchButtonCellPositionFactory: Object;
    l_UP: Object;
    l_DOWN: Object;
    l_LEFT: Object;
    l_RIGHT: Object;
    l_e: Object;
    jres_N69342: Object;
    jexc_N69342: Object;
    jtbrk_N69342: BOOLEAN;
    jtcont_N69342: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69342();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonButtons := CommonButtons__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_touchButtonLocationHelper := TouchButtonLocationHelper__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_basicTouchButtonCellPositionFactory := BasicTouchButtonCellPositionFactory__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_UP := TouchButton__s_createButton_6__hOOOOII(jgetf_UP__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), TouchButtonUpResource__s_getInstance_0__h(), jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_SECOND_FROM_BOTTOM_LEFT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
            IF jr_exc # NIL THEN RETURN END;
            l_DOWN := TouchButton__s_createButton_6__hOOOOII(jgetf_DOWN__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), TouchButtonDownResource__s_getInstance_0__h(), jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_BOTTOM_LEFT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
            IF jr_exc # NIL THEN RETURN END;
            l_LEFT := TouchButton__s_createButton_6__hOOOOII(jgetf_SPECIAL_BUTTON_FOUR__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), TouchButtonTurnLeftResource__s_getInstance_0__h(), jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_BOTTOM_SECOND_FROM_RIGHT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
            IF jr_exc # NIL THEN RETURN END;
            l_RIGHT := TouchButton__s_createButton_6__hOOOOII(jgetf_SPECIAL_BUTTON_THREE__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), TouchButtonTurnRightResource__s_getInstance_0__h(), jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_BOTTOM_RIGHT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_UP);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_LEFT);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_RIGHT);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_DOWN);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N69342;
BEGIN
        jtbrk_N69342 := FALSE; jtcont_N69342 := FALSE; jres_N69342 := NIL;
        jtry_N69342(); jres_N69342 := jr_takeExc();
        IF jres_N69342 # NIL THEN
            jexc_N69342 := jr_excObj(jres_N69342);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69342) THEN
                l_e := jexc_N69342;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_LIST__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N69342);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getList_0__p_rO;

