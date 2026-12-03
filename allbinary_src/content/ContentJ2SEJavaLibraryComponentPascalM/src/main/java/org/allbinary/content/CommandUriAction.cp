(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.content*)

(*jclass CommandUriAction extends Object*)
TYPE
  CommandUriAction* = POINTER TO CommandUriActionDesc;
  CommandUriActionDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_hashtable*: Object;
  END;
VAR
  CommandUriAction__sinit: BOOLEAN;
  CommandUriAction__sv_instance*: Object;
PROCEDURE CommandUriAction__sget_instance*(): Object; BEGIN CommandUriAction__clinit(); RETURN CommandUriAction__sv_instance END CommandUriAction__sget_instance;
PROCEDURE CommandUriAction__sset_instance*(v: Object): Object; BEGIN CommandUriAction__clinit(); CommandUriAction__sv_instance := v; RETURN v END CommandUriAction__sset_instance;
PROCEDURE CommandUriAction__clinit*();
BEGIN
    IF CommandUriAction__sinit THEN RETURN END;
    CommandUriAction__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CommandUriAction__sv_instance := CommandUriAction__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommandUriAction__clinit;
PROCEDURE CommandUriAction__initFields*(this: CommandUriAction);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END CommandUriAction__initFields;
PROCEDURE CommandUriAction__init_0__p*(this: CommandUriAction);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CommandUriAction__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CommandUriAction__init_0__p;
PROCEDURE CommandUriAction__new_0__p*(): Object;
  VAR this: CommandUriAction;
BEGIN
    CommandUriAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommandUriAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommandUriAction__new_0__p;
PROCEDURE CommandUriAction__s_getInstance_0__p*(): Object;
BEGIN
    CommandUriAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CommandUriAction__sget_instance();
    RETURN NIL;
END CommandUriAction__s_getInstance_0__p;
PROCEDURE (VAR this: CommandUriActionDesc) m_add_2__pOT_rV*(l_command: Object; l_url: Object), EXTENSIBLE;
BEGIN
        jm_put_2__hOT__cABHashtable(this.f_hashtable, l_command, l_url);
        IF jr_exc # NIL THEN RETURN END;
END m_add_2__pOT_rV;
PROCEDURE (VAR this: CommandUriActionDesc) m_process_1__pO_rV*(l_command: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72742: Object;
    jexc_N72742: Object;
    jtbrk_N72742: BOOLEAN;
    jtcont_N72742: BOOLEAN;
  PROCEDURE jtry_N72742();
  BEGIN
  END jtry_N72742;
BEGIN
        jtbrk_N72742 := FALSE; jtcont_N72742 := FALSE; jres_N72742 := NIL;
        jtry_N72742(); jres_N72742 := jr_takeExc();
        IF jres_N72742 # NIL THEN
            jexc_N72742 := jr_excObj(jres_N72742);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72742) THEN
                l_e := jexc_N72742;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72742);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_process_1__pO_rV;
PROCEDURE (VAR this: CommandUriActionDesc) m_getIntent_1__pO_rO*(l_command: Object): Object, EXTENSIBLE;
  VAR
    l_url: Object;
BEGIN
        l_url := jcast_String(jm_get_1__hO__cABHashtable(this.f_hashtable, l_command));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CommandUriAction__uget_intent(this.jself);
    RETURN NIL;
END m_getIntent_1__pO_rO;

