(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass NoButtonsBuilder extends BaseTouchInput*)
TYPE
  NoButtonsBuilder* = POINTER TO NoButtonsBuilderDesc;
  NoButtonsBuilderDesc* = EXTENSIBLE RECORD (BaseTouchInputDesc)
    f_logUtil*: Object;
  END;
VAR
  NoButtonsBuilder__sinit: BOOLEAN;
PROCEDURE NoButtonsBuilder__clinit*();
BEGIN
    IF NoButtonsBuilder__sinit THEN RETURN END;
    NoButtonsBuilder__sinit := TRUE;
    BaseTouchInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoButtonsBuilder__clinit;
PROCEDURE NoButtonsBuilder__initFields*(this: NoButtonsBuilder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoButtonsBuilder__initFields;
PROCEDURE NoButtonsBuilder__init_0__p*(this: NoButtonsBuilder);
BEGIN
    BaseTouchInput__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoButtonsBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoButtonsBuilder__init_0__p;
PROCEDURE NoButtonsBuilder__new_0__p*(): Object;
  VAR this: NoButtonsBuilder;
BEGIN
    NoButtonsBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoButtonsBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoButtonsBuilder__new_0__p;
PROCEDURE (VAR this: NoButtonsBuilderDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_e: Object;
    jres_N67927: Object;
    jexc_N67927: Object;
    jtbrk_N67927: BOOLEAN;
    jtcont_N67927: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N67927();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_list := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N67927;
BEGIN
        jtbrk_N67927 := FALSE; jtcont_N67927 := FALSE; jres_N67927 := NIL;
        jtry_N67927(); jres_N67927 := jr_takeExc();
        IF jres_N67927 # NIL THEN
            jexc_N67927 := jr_excObj(jres_N67927);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N67927) THEN
                l_e := jexc_N67927;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_LIST__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N67927);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getList_0__p_rO;

