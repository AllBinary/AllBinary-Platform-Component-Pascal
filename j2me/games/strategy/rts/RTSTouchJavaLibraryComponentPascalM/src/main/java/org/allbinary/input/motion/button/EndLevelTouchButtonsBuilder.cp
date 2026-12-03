(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass EndLevelTouchButtonsBuilder extends TouchButtonsListBuilder*)
TYPE
  EndLevelTouchButtonsBuilder* = POINTER TO EndLevelTouchButtonsBuilderDesc;
  EndLevelTouchButtonsBuilderDesc* = EXTENSIBLE RECORD (TouchButtonsListBuilderDesc)
    f_logUtil*: Object;
  END;
VAR
  EndLevelTouchButtonsBuilder__sinit: BOOLEAN;
PROCEDURE EndLevelTouchButtonsBuilder__clinit*();
BEGIN
    IF EndLevelTouchButtonsBuilder__sinit THEN RETURN END;
    EndLevelTouchButtonsBuilder__sinit := TRUE;
    TouchButtonsListBuilder__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EndLevelTouchButtonsBuilder__clinit;
PROCEDURE EndLevelTouchButtonsBuilder__initFields*(this: EndLevelTouchButtonsBuilder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EndLevelTouchButtonsBuilder__initFields;
PROCEDURE EndLevelTouchButtonsBuilder__init_0__p*(this: EndLevelTouchButtonsBuilder);
BEGIN
    TouchButtonsListBuilder__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EndLevelTouchButtonsBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EndLevelTouchButtonsBuilder__init_0__p;
PROCEDURE EndLevelTouchButtonsBuilder__new_0__p*(): Object;
  VAR this: EndLevelTouchButtonsBuilder;
BEGIN
    EndLevelTouchButtonsBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EndLevelTouchButtonsBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EndLevelTouchButtonsBuilder__new_0__p;
PROCEDURE (VAR this: EndLevelTouchButtonsBuilderDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_e: Object;
    jres_N68067: Object;
    jexc_N68067: Object;
    jtbrk_N68067: BOOLEAN;
    jtcont_N68067: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68067();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(l_list, jm_getList_0__h__cBasicTouchButtonsBuilder(BasicTouchButtonsBuilder__new_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(l_list, jm_getList_0__h__cBuildingScrollTouchButtonsBuilder(BuildingScrollTouchButtonsBuilder__new_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(l_list, jm_getList_0__h__cUpgradeDowngradeTouchButtonsBuilder(UpgradeDowngradeTouchButtonsBuilder__new_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            EndLevelTouchButtonsBuilder__u_addList_1__hO(this.jself, l_list);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N68067;
BEGIN
        jtbrk_N68067 := FALSE; jtcont_N68067 := FALSE; jres_N68067 := NIL;
        jtry_N68067(); jres_N68067 := jr_takeExc();
        IF jres_N68067 # NIL THEN
            jexc_N68067 := jr_excObj(jres_N68067);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68067) THEN
                l_e := jexc_N68067;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N68067);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getList_0__p_rO;

