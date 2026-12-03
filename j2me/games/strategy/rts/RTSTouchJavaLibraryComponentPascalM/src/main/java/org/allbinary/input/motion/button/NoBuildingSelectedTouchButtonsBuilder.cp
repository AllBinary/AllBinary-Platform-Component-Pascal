(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass NoBuildingSelectedTouchButtonsBuilder extends BaseTouchInput*)
TYPE
  NoBuildingSelectedTouchButtonsBuilder* = POINTER TO NoBuildingSelectedTouchButtonsBuilderDesc;
  NoBuildingSelectedTouchButtonsBuilderDesc* = EXTENSIBLE RECORD (BaseTouchInputDesc)
    f_logUtil*: Object;
  END;
VAR
  NoBuildingSelectedTouchButtonsBuilder__sinit: BOOLEAN;
PROCEDURE NoBuildingSelectedTouchButtonsBuilder__clinit*();
BEGIN
    IF NoBuildingSelectedTouchButtonsBuilder__sinit THEN RETURN END;
    NoBuildingSelectedTouchButtonsBuilder__sinit := TRUE;
    BaseTouchInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoBuildingSelectedTouchButtonsBuilder__clinit;
PROCEDURE NoBuildingSelectedTouchButtonsBuilder__initFields*(this: NoBuildingSelectedTouchButtonsBuilder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoBuildingSelectedTouchButtonsBuilder__initFields;
PROCEDURE NoBuildingSelectedTouchButtonsBuilder__init_0__p*(this: NoBuildingSelectedTouchButtonsBuilder);
BEGIN
    BaseTouchInput__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoBuildingSelectedTouchButtonsBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoBuildingSelectedTouchButtonsBuilder__init_0__p;
PROCEDURE NoBuildingSelectedTouchButtonsBuilder__new_0__p*(): Object;
  VAR this: NoBuildingSelectedTouchButtonsBuilder;
BEGIN
    NoBuildingSelectedTouchButtonsBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoBuildingSelectedTouchButtonsBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoBuildingSelectedTouchButtonsBuilder__new_0__p;
PROCEDURE (VAR this: NoBuildingSelectedTouchButtonsBuilderDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_e: Object;
    jres_N68023: Object;
    jexc_N68023: Object;
    jtbrk_N68023: BOOLEAN;
    jtcont_N68023: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68023();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(l_list, jm_getList_0__h__cBasicTouchButtonsBuilder(BasicTouchButtonsBuilder__new_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(l_list, jm_getList_0__h__cBuildingScrollTouchButtonsBuilder(BuildingScrollTouchButtonsBuilder__new_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N68023;
BEGIN
        jtbrk_N68023 := FALSE; jtcont_N68023 := FALSE; jres_N68023 := NIL;
        jtry_N68023(); jres_N68023 := jr_takeExc();
        IF jres_N68023 # NIL THEN
            jexc_N68023 := jr_excObj(jres_N68023);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68023) THEN
                l_e := jexc_N68023;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N68023);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getList_0__p_rO;

