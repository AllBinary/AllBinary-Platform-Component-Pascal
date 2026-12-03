(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.screen*)

(*jclass WebCommandProcessor extends Object*)
TYPE
  WebCommandProcessor* = POINTER TO WebCommandProcessorDesc;
  WebCommandProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_aboutCommandProcessor*: Object;
    f_list*: Object;
  END;
VAR
  WebCommandProcessor__sinit: BOOLEAN;
  WebCommandProcessor__sv_instance*: Object;
PROCEDURE WebCommandProcessor__sget_instance*(): Object; BEGIN WebCommandProcessor__clinit(); RETURN WebCommandProcessor__sv_instance END WebCommandProcessor__sget_instance;
PROCEDURE WebCommandProcessor__sset_instance*(v: Object): Object; BEGIN WebCommandProcessor__clinit(); WebCommandProcessor__sv_instance := v; RETURN v END WebCommandProcessor__sset_instance;
PROCEDURE WebCommandProcessor__clinit*();
BEGIN
    IF WebCommandProcessor__sinit THEN RETURN END;
    WebCommandProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WebCommandProcessor__sv_instance := WebCommandProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WebCommandProcessor__clinit;
PROCEDURE WebCommandProcessor__initFields*(this: WebCommandProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_aboutCommandProcessor := AboutCommandProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WebCommandProcessor__initFields;
PROCEDURE WebCommandProcessor__init_0__p*(this: WebCommandProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WebCommandProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WebCommandProcessor__init_0__p;
PROCEDURE WebCommandProcessor__new_0__p*(): Object;
  VAR this: WebCommandProcessor;
BEGIN
    WebCommandProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WebCommandProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WebCommandProcessor__new_0__p;
PROCEDURE WebCommandProcessor__s_getInstance_0__p*(): Object;
BEGIN
    WebCommandProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WebCommandProcessor__sget_instance();
    RETURN NIL;
END WebCommandProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: WebCommandProcessorDesc) m_process_3__pOOO_rV*(l_midletCommandListener: Object; l_command: Object; l_canvas: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N77462: Object;
    jexc_N77462: Object;
    jtbrk_N77462: BOOLEAN;
    jtcont_N77462: BOOLEAN;
  PROCEDURE jtry_N77462();
  BEGIN
            PlayN__s_openURL_1__hT(jcast_String(jm_removeAt_1__hI__cBasicArrayList(this.f_list, 0)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77462;
BEGIN
        jtbrk_N77462 := FALSE; jtcont_N77462 := FALSE; jres_N77462 := NIL;
        jtry_N77462(); jres_N77462 := jr_takeExc();
        IF jres_N77462 # NIL THEN
            jexc_N77462 := jr_excObj(jres_N77462);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77462) THEN
                l_e := jexc_N77462;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77462);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_process_3__pOOO_rV;

