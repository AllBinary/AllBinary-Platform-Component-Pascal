(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass UpgradeDowngradeTouchButtonsBuilder extends BaseTouchInput*)
TYPE
  UpgradeDowngradeTouchButtonsBuilder* = POINTER TO UpgradeDowngradeTouchButtonsBuilderDesc;
  UpgradeDowngradeTouchButtonsBuilderDesc* = EXTENSIBLE RECORD (BaseTouchInputDesc)
    f_logUtil*: Object;
  END;
VAR
  UpgradeDowngradeTouchButtonsBuilder__sinit: BOOLEAN;
PROCEDURE UpgradeDowngradeTouchButtonsBuilder__clinit*();
BEGIN
    IF UpgradeDowngradeTouchButtonsBuilder__sinit THEN RETURN END;
    UpgradeDowngradeTouchButtonsBuilder__sinit := TRUE;
    BaseTouchInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UpgradeDowngradeTouchButtonsBuilder__clinit;
PROCEDURE UpgradeDowngradeTouchButtonsBuilder__initFields*(this: UpgradeDowngradeTouchButtonsBuilder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UpgradeDowngradeTouchButtonsBuilder__initFields;
PROCEDURE UpgradeDowngradeTouchButtonsBuilder__init_0__p*(this: UpgradeDowngradeTouchButtonsBuilder);
BEGIN
    BaseTouchInput__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UpgradeDowngradeTouchButtonsBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UpgradeDowngradeTouchButtonsBuilder__init_0__p;
PROCEDURE UpgradeDowngradeTouchButtonsBuilder__new_0__p*(): Object;
  VAR this: UpgradeDowngradeTouchButtonsBuilder;
BEGIN
    UpgradeDowngradeTouchButtonsBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpgradeDowngradeTouchButtonsBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpgradeDowngradeTouchButtonsBuilder__new_0__p;
PROCEDURE (VAR this: UpgradeDowngradeTouchButtonsBuilderDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_touchButtonLocationHelper: Object;
    l_cellPositionFactory: Object;
    l_basicTouchButtonCellPositionFactory: Object;
    l_commonButtons: Object;
    l_UP: Object;
    l_DOWN: Object;
    l_e: Object;
    jres_N69459: Object;
    jexc_N69459: Object;
    jtbrk_N69459: BOOLEAN;
    jtcont_N69459: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69459();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_touchButtonLocationHelper := TouchButtonLocationHelper__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_cellPositionFactory := CellPositionFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_basicTouchButtonCellPositionFactory := BasicTouchButtonCellPositionFactory__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF ((jgetf_SECOND_FROM_TOP_LEFT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory) # jgetf_NONE__cCellPositionFactory(l_cellPositionFactory)) & (jgetf_SECOND_FROM_TOP_RIGHT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory) # jgetf_NONE__cCellPositionFactory(l_cellPositionFactory))) THEN
                l_commonButtons := CommonButtons__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_UP := TouchButton__s_createButton_6__hOOOOII(jgetf_SPECIAL_BUTTON_TWO__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), TouchButtonUpgradeResource__s_getInstance_0__h(), jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_SECOND_FROM_TOP_LEFT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
                IF jr_exc # NIL THEN RETURN END;
                l_DOWN := TouchButton__s_createButton_6__hOOOOII(jgetf_SPECIAL_BUTTON_ONE__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), TouchButtonDowngradeResource__s_getInstance_0__h(), jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jgetf_SECOND_FROM_TOP_RIGHT__cBasicTouchButtonCellPositionFactory(l_basicTouchButtonCellPositionFactory), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_list, l_UP);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_list, l_DOWN);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N69459;
BEGIN
        jtbrk_N69459 := FALSE; jtcont_N69459 := FALSE; jres_N69459 := NIL;
        jtry_N69459(); jres_N69459 := jr_takeExc();
        IF jres_N69459 # NIL THEN
            jexc_N69459 := jr_excObj(jres_N69459);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69459) THEN
                l_e := jexc_N69459;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N69459);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getList_0__p_rO;

