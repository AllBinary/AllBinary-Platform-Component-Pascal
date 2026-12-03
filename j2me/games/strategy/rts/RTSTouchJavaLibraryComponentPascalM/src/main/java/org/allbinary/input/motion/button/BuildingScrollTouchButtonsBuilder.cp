(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass BuildingScrollTouchButtonsBuilder extends BaseTouchInput*)
TYPE
  BuildingScrollTouchButtonsBuilder* = POINTER TO BuildingScrollTouchButtonsBuilderDesc;
  BuildingScrollTouchButtonsBuilderDesc* = EXTENSIBLE RECORD (BaseTouchInputDesc)
    f_logUtil*: Object;
  END;
VAR
  BuildingScrollTouchButtonsBuilder__sinit: BOOLEAN;
PROCEDURE BuildingScrollTouchButtonsBuilder__clinit*();
BEGIN
    IF BuildingScrollTouchButtonsBuilder__sinit THEN RETURN END;
    BuildingScrollTouchButtonsBuilder__sinit := TRUE;
    BaseTouchInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BuildingScrollTouchButtonsBuilder__clinit;
PROCEDURE BuildingScrollTouchButtonsBuilder__initFields*(this: BuildingScrollTouchButtonsBuilder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BuildingScrollTouchButtonsBuilder__initFields;
PROCEDURE BuildingScrollTouchButtonsBuilder__init_0__p*(this: BuildingScrollTouchButtonsBuilder);
BEGIN
    BaseTouchInput__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BuildingScrollTouchButtonsBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BuildingScrollTouchButtonsBuilder__init_0__p;
PROCEDURE BuildingScrollTouchButtonsBuilder__new_0__p*(): Object;
  VAR this: BuildingScrollTouchButtonsBuilder;
BEGIN
    BuildingScrollTouchButtonsBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BuildingScrollTouchButtonsBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BuildingScrollTouchButtonsBuilder__new_0__p;
PROCEDURE (VAR this: BuildingScrollTouchButtonsBuilderDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_touchButtonLocationHelper: Object;
    l_commonButtons: Object;
    l_basicTouchButtonCellPositionFactory: Object;
    l_LEFT: Object;
    l_RIGHT: Object;
    l_e: Object;
    jres_N69287: Object;
    jexc_N69287: Object;
    jtbrk_N69287: BOOLEAN;
    jtcont_N69287: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69287();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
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
            jm_add_1__hO__cBasicArrayList(l_list, l_LEFT);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_list, l_RIGHT);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N69287;
BEGIN
        jtbrk_N69287 := FALSE; jtcont_N69287 := FALSE; jres_N69287 := NIL;
        jtry_N69287(); jres_N69287 := jr_takeExc();
        IF jres_N69287 # NIL THEN
            jexc_N69287 := jr_excObj(jres_N69287);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69287) THEN
                l_e := jexc_N69287;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N69287);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getList_0__p_rO;

