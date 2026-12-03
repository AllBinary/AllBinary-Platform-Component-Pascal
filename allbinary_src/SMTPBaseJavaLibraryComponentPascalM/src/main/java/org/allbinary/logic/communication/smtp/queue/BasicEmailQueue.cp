(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.queue*)

(*jclass BasicEmailQueue extends BasicQueue implements EmailQueueInterface*)
TYPE
  BasicEmailQueue* = POINTER TO BasicEmailQueueDesc;
  BasicEmailQueueDesc* = EXTENSIBLE RECORD (BasicQueueDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicEmailQueue__sinit: BOOLEAN;
  BasicEmailQueue__sv_instance*: Object;
  BasicEmailQueue__sv_basicEmailQueue*: Object;
PROCEDURE BasicEmailQueue__sget_instance*(): Object; BEGIN BasicEmailQueue__clinit(); RETURN BasicEmailQueue__sv_instance END BasicEmailQueue__sget_instance;
PROCEDURE BasicEmailQueue__sset_instance*(v: Object): Object; BEGIN BasicEmailQueue__clinit(); BasicEmailQueue__sv_instance := v; RETURN v END BasicEmailQueue__sset_instance;
PROCEDURE BasicEmailQueue__sget_basicEmailQueue*(): Object; BEGIN BasicEmailQueue__clinit(); RETURN BasicEmailQueue__sv_basicEmailQueue END BasicEmailQueue__sget_basicEmailQueue;
PROCEDURE BasicEmailQueue__sset_basicEmailQueue*(v: Object): Object; BEGIN BasicEmailQueue__clinit(); BasicEmailQueue__sv_basicEmailQueue := v; RETURN v END BasicEmailQueue__sset_basicEmailQueue;
PROCEDURE BasicEmailQueue__clinit*();
BEGIN
    IF BasicEmailQueue__sinit THEN RETURN END;
    BasicEmailQueue__sinit := TRUE;
    BasicQueue__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicEmailQueue__sv_instance := BasicEmailQueue__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicEmailQueue__clinit;
PROCEDURE BasicEmailQueue__initFields*(this: BasicEmailQueue);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicEmailQueue__initFields;
PROCEDURE BasicEmailQueue__init_0__p*(this: BasicEmailQueue);
BEGIN
    BasicQueue__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicEmailQueue__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicEmailQueue__init_0__p;
PROCEDURE BasicEmailQueue__new_0__p*(): Object;
  VAR this: BasicEmailQueue;
BEGIN
    BasicEmailQueue__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicEmailQueue__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicEmailQueue__new_0__p;
PROCEDURE BasicEmailQueue__s_getInstance_0__p*(): Object;
BEGIN
    BasicEmailQueue__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (BasicEmailQueue__sget_basicEmailQueue() = NIL) THEN
            jr_setget(BasicEmailQueue__sget_basicEmailQueue(), BasicEmailQueue__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicEmailQueue__sget_basicEmailQueue();
    RETURN NIL;
END BasicEmailQueue__s_getInstance_0__p;
PROCEDURE (VAR this: BasicEmailQueueDesc) m_offer_1__pO_rZ*(l_emailInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        BasicEmailQueue__u_offer_1__hO(this.jself, l_emailInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        BasicEmailQueue__u_post_1__hO(this.jself, l_emailInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_offer_1__pO_rZ;
PROCEDURE (VAR this: BasicEmailQueueDesc) m_remove_1__pO_rV*(l_emailInterface: Object), EXTENSIBLE;
BEGIN
        BasicEmailQueue__u_remove_1__hO(this.jself, l_emailInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: BasicEmailQueueDesc) m_remove_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_remove_0__p_rO;
PROCEDURE (VAR this: BasicEmailQueueDesc) m_post_1__pO_rV*(l_emailInterface: Object), EXTENSIBLE;
BEGIN
        IF BasicEmailQueue__u_send_1__hO(this.jself, l_emailInterface) THEN
            BasicEmailQueue__u_remove_1__hO(this.jself, l_emailInterface);
            IF jr_exc # NIL THEN RETURN END;
            BasicEmailQueue__u_processAllUnsent_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_post_1__pO_rV;
PROCEDURE (VAR this: BasicEmailQueueDesc) m_processAllUnsent_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_emailInterface: Object;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(BasicEmailQueue__uget_queueVector(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_emailInterface := jcast_EmailInterface(jm_get_1__hI__cBasicArrayList(BasicEmailQueue__uget_queueVector(this.jself), l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF BasicEmailQueue__u_send_1__hO(this.jself, l_emailInterface) THEN
                BasicEmailQueue__u_remove_1__hO(this.jself, l_emailInterface);
                IF jr_exc # NIL THEN RETURN END;
                BasicEmailQueue__u_processAllUnsent_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAllUnsent_0__p_rV;
PROCEDURE (VAR this: BasicEmailQueueDesc) m_send_1__pO_rZ*(l_emailInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69491: Object;
    jexc_N69491: Object;
    jtbrk_N69491: BOOLEAN;
    jtcont_N69491: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N69491();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Sending: "), jm_log_0__h__cEmailInterface(l_emailInterface)), this.jself, jr_str("send"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            Transport__s_send_1__hO(jm_getMimeMessage_0__h__cEmailInterface(l_emailInterface));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Email Send Debug: "), jm_getDebugInfo_0__h__cEmailInterface(l_emailInterface)), this.jself, jr_str("send"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N69491;
BEGIN
        jtbrk_N69491 := FALSE; jtcont_N69491 := FALSE; jres_N69491 := NIL;
        jtry_N69491(); jres_N69491 := jr_takeExc();
        IF jres_N69491 # NIL THEN
            jexc_N69491 := jr_excObj(jres_N69491);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N69491) THEN
                l_e := jexc_N69491;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Failed Email Send Debug: "), jm_getDebugInfo_0__h__cEmailInterface(l_emailInterface)), this.jself, jr_str("send"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69491);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_send_1__pO_rZ;

