(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass BasicNeededTouchButtonsBuilder extends BaseTouchInput*)
TYPE
  BasicNeededTouchButtonsBuilder* = POINTER TO BasicNeededTouchButtonsBuilderDesc;
  BasicNeededTouchButtonsBuilderDesc* = EXTENSIBLE RECORD (BaseTouchInputDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicNeededTouchButtonsBuilder__sinit: BOOLEAN;
PROCEDURE BasicNeededTouchButtonsBuilder__clinit*();
BEGIN
    IF BasicNeededTouchButtonsBuilder__sinit THEN RETURN END;
    BasicNeededTouchButtonsBuilder__sinit := TRUE;
    BaseTouchInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicNeededTouchButtonsBuilder__clinit;
PROCEDURE BasicNeededTouchButtonsBuilder__initFields*(this: BasicNeededTouchButtonsBuilder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicNeededTouchButtonsBuilder__initFields;
PROCEDURE BasicNeededTouchButtonsBuilder__init_0__p*(this: BasicNeededTouchButtonsBuilder);
BEGIN
    BaseTouchInput__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicNeededTouchButtonsBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicNeededTouchButtonsBuilder__init_0__p;
PROCEDURE BasicNeededTouchButtonsBuilder__new_0__p*(): Object;
  VAR this: BasicNeededTouchButtonsBuilder;
BEGIN
    BasicNeededTouchButtonsBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicNeededTouchButtonsBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicNeededTouchButtonsBuilder__new_0__p;
PROCEDURE (VAR this: BasicNeededTouchButtonsBuilderDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_touchButtonLocationHelper: Object;
    l_basicTouchButtonCellPositionFactory: Object;
    l_commonButtons: Object;
    l_animationInterface: Object;
    l_UP: Object;
    l_DOWN: Object;
    l_LEFT: Object;
    l_RIGHT: Object;
    l_e: Object;
    jres_N69496: Object;
    jexc_N69496: Object;
    jtbrk_N69496: BOOLEAN;
    jtcont_N69496: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69496();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_touchButtonLocationHelper := TouchButtonLocationHelper__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_basicTouchButtonCellPositionFactory := BasicTouchButtonCellPositionFactory__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonButtons := CommonButtons__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_animationInterface := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
            IF jr_exc # NIL THEN RETURN END;
            l_UP := TouchButton__new_7__hOOOOOII(jgetf_UP__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), l_animationInterface, l_animationInterface, jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_SECOND_FROM_BOTTOM_LEFT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
            IF jr_exc # NIL THEN RETURN END;
            l_DOWN := TouchButton__new_7__hOOOOOII(jgetf_DOWN__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), l_animationInterface, l_animationInterface, jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_BOTTOM_LEFT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
            IF jr_exc # NIL THEN RETURN END;
            l_LEFT := TouchButton__new_7__hOOOOOII(jgetf_LEFT__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), l_animationInterface, l_animationInterface, jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_BOTTOM_SECOND_FROM_RIGHT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
            IF jr_exc # NIL THEN RETURN END;
            l_RIGHT := TouchButton__new_7__hOOOOOII(jgetf_RIGHT__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), l_animationInterface, l_animationInterface, jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_BOTTOM_RIGHT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_UP);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_DOWN);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_LEFT);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_RIGHT);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N69496;
BEGIN
        jtbrk_N69496 := FALSE; jtcont_N69496 := FALSE; jres_N69496 := NIL;
        jtry_N69496(); jres_N69496 := jr_takeExc();
        IF jres_N69496 # NIL THEN
            jexc_N69496 := jr_excObj(jres_N69496);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69496) THEN
                l_e := jexc_N69496;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_LIST__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N69496);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getList_0__p_rO;

