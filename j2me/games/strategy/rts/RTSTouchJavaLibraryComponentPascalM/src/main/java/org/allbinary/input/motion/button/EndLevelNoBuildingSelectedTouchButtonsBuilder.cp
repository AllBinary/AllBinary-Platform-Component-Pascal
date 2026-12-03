(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass EndLevelNoBuildingSelectedTouchButtonsBuilder extends TouchButtonsListBuilder*)
TYPE
  EndLevelNoBuildingSelectedTouchButtonsBuilder* = POINTER TO EndLevelNoBuildingSelectedTouchButtonsBuilderDesc;
  EndLevelNoBuildingSelectedTouchButtonsBuilderDesc* = EXTENSIBLE RECORD (TouchButtonsListBuilderDesc)
    f_logUtil*: Object;
  END;
VAR
  EndLevelNoBuildingSelectedTouchButtonsBuilder__sinit: BOOLEAN;
PROCEDURE EndLevelNoBuildingSelectedTouchButtonsBuilder__clinit*();
BEGIN
    IF EndLevelNoBuildingSelectedTouchButtonsBuilder__sinit THEN RETURN END;
    EndLevelNoBuildingSelectedTouchButtonsBuilder__sinit := TRUE;
    TouchButtonsListBuilder__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EndLevelNoBuildingSelectedTouchButtonsBuilder__clinit;
PROCEDURE EndLevelNoBuildingSelectedTouchButtonsBuilder__initFields*(this: EndLevelNoBuildingSelectedTouchButtonsBuilder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EndLevelNoBuildingSelectedTouchButtonsBuilder__initFields;
PROCEDURE EndLevelNoBuildingSelectedTouchButtonsBuilder__init_0__p*(this: EndLevelNoBuildingSelectedTouchButtonsBuilder);
BEGIN
    TouchButtonsListBuilder__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EndLevelNoBuildingSelectedTouchButtonsBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EndLevelNoBuildingSelectedTouchButtonsBuilder__init_0__p;
PROCEDURE EndLevelNoBuildingSelectedTouchButtonsBuilder__new_0__p*(): Object;
  VAR this: EndLevelNoBuildingSelectedTouchButtonsBuilder;
BEGIN
    EndLevelNoBuildingSelectedTouchButtonsBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EndLevelNoBuildingSelectedTouchButtonsBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EndLevelNoBuildingSelectedTouchButtonsBuilder__new_0__p;
PROCEDURE (VAR this: EndLevelNoBuildingSelectedTouchButtonsBuilderDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_e: Object;
    jres_N68048: Object;
    jexc_N68048: Object;
    jtbrk_N68048: BOOLEAN;
    jtcont_N68048: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68048();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(l_list, jm_getList_0__h__cBasicTouchButtonsBuilder(BasicTouchButtonsBuilder__new_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(l_list, jm_getList_0__h__cBuildingScrollTouchButtonsBuilder(BuildingScrollTouchButtonsBuilder__new_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            EndLevelNoBuildingSelectedTouchButtonsBuilder__u_addList_1__hO(this.jself, l_list);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N68048;
BEGIN
        jtbrk_N68048 := FALSE; jtcont_N68048 := FALSE; jres_N68048 := NIL;
        jtry_N68048(); jres_N68048 := jr_takeExc();
        IF jres_N68048 # NIL THEN
            jexc_N68048 := jr_excObj(jres_N68048);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68048) THEN
                l_e := jexc_N68048;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N68048);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getList_0__p_rO;

