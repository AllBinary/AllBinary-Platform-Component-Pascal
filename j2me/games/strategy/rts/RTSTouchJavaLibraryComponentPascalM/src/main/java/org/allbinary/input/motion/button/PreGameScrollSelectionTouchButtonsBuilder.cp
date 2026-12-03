(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass PreGameScrollSelectionTouchButtonsBuilder extends BaseTouchInput*)
TYPE
  PreGameScrollSelectionTouchButtonsBuilder* = POINTER TO PreGameScrollSelectionTouchButtonsBuilderDesc;
  PreGameScrollSelectionTouchButtonsBuilderDesc* = EXTENSIBLE RECORD (BaseTouchInputDesc)
    f_logUtil*: Object;
  END;
VAR
  PreGameScrollSelectionTouchButtonsBuilder__sinit: BOOLEAN;
PROCEDURE PreGameScrollSelectionTouchButtonsBuilder__clinit*();
BEGIN
    IF PreGameScrollSelectionTouchButtonsBuilder__sinit THEN RETURN END;
    PreGameScrollSelectionTouchButtonsBuilder__sinit := TRUE;
    BaseTouchInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PreGameScrollSelectionTouchButtonsBuilder__clinit;
PROCEDURE PreGameScrollSelectionTouchButtonsBuilder__initFields*(this: PreGameScrollSelectionTouchButtonsBuilder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PreGameScrollSelectionTouchButtonsBuilder__initFields;
PROCEDURE PreGameScrollSelectionTouchButtonsBuilder__init_0__p*(this: PreGameScrollSelectionTouchButtonsBuilder);
BEGIN
    BaseTouchInput__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PreGameScrollSelectionTouchButtonsBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PreGameScrollSelectionTouchButtonsBuilder__init_0__p;
PROCEDURE PreGameScrollSelectionTouchButtonsBuilder__new_0__p*(): Object;
  VAR this: PreGameScrollSelectionTouchButtonsBuilder;
BEGIN
    PreGameScrollSelectionTouchButtonsBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreGameScrollSelectionTouchButtonsBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreGameScrollSelectionTouchButtonsBuilder__new_0__p;
PROCEDURE (VAR this: PreGameScrollSelectionTouchButtonsBuilderDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_touchButtonLocationHelper: Object;
    l_commonButtons: Object;
    l_basicTouchButtonCellPositionFactory: Object;
    l_LEFT: Object;
    l_RIGHT: Object;
    l_START: Object;
    l_e: Object;
    jres_N69309: Object;
    jexc_N69309: Object;
    jtbrk_N69309: BOOLEAN;
    jtcont_N69309: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69309();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_LIST__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_touchButtonLocationHelper := TouchButtonLocationHelper__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonButtons := CommonButtons__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_basicTouchButtonCellPositionFactory := BasicTouchButtonCellPositionFactory__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_LEFT := TouchButton__s_createButton_6__hOOOOII(jgetf_LEFT__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), TouchButtonStrafeLeftResource__s_getInstance_0__h(), jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_TOP_LEFT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
            IF jr_exc # NIL THEN RETURN END;
            l_RIGHT := TouchButton__s_createButton_6__hOOOOII(jgetf_RIGHT__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), TouchButtonStrafeRightResource__s_getInstance_0__h(), jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_TOP_RIGHT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
            IF jr_exc # NIL THEN RETURN END;
            l_START := TouchButton__s_createButton_6__hOOOOII(jgetf_SPECIAL_BUTTON_FIVE__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), TouchButtonStartResource__s_getInstance_0__h(), jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_BOTTOM_RIGHT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_LEFT);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_RIGHT);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_START);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N69309;
BEGIN
        jtbrk_N69309 := FALSE; jtcont_N69309 := FALSE; jres_N69309 := NIL;
        jtry_N69309(); jres_N69309 := jr_takeExc();
        IF jres_N69309 # NIL THEN
            jexc_N69309 := jr_excObj(jres_N69309);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69309) THEN
                l_e := jexc_N69309;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_LIST__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N69309);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getList_0__p_rO;

