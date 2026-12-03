(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass RTSTouchButtonsBuilder extends BaseTouchInput*)
TYPE
  RTSTouchButtonsBuilder* = POINTER TO RTSTouchButtonsBuilderDesc;
  RTSTouchButtonsBuilderDesc* = EXTENSIBLE RECORD (BaseTouchInputDesc)
    f_logUtil*: Object;
  END;
VAR
  RTSTouchButtonsBuilder__sinit: BOOLEAN;
PROCEDURE RTSTouchButtonsBuilder__clinit*();
BEGIN
    IF RTSTouchButtonsBuilder__sinit THEN RETURN END;
    RTSTouchButtonsBuilder__sinit := TRUE;
    BaseTouchInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSTouchButtonsBuilder__clinit;
PROCEDURE RTSTouchButtonsBuilder__initFields*(this: RTSTouchButtonsBuilder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSTouchButtonsBuilder__initFields;
PROCEDURE RTSTouchButtonsBuilder__init_0__p*(this: RTSTouchButtonsBuilder);
BEGIN
    BaseTouchInput__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSTouchButtonsBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RTSTouchButtonsBuilder__init_0__p;
PROCEDURE RTSTouchButtonsBuilder__new_0__p*(): Object;
  VAR this: RTSTouchButtonsBuilder;
BEGIN
    RTSTouchButtonsBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSTouchButtonsBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSTouchButtonsBuilder__new_0__p;
PROCEDURE (VAR this: RTSTouchButtonsBuilderDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_e: Object;
    jres_N68042: Object;
    jexc_N68042: Object;
    jtbrk_N68042: BOOLEAN;
    jtcont_N68042: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68042();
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
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N68042;
BEGIN
        jtbrk_N68042 := FALSE; jtcont_N68042 := FALSE; jres_N68042 := NIL;
        jtry_N68042(); jres_N68042 := jr_takeExc();
        IF jres_N68042 # NIL THEN
            jexc_N68042 := jr_excObj(jres_N68042);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68042) THEN
                l_e := jexc_N68042;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N68042);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getList_0__p_rO;

