(* Generated Code Do Not Modify *)
(*jpackage views.compound*)

(*jclass CompoundComponentView extends HttpStoreComponentView*)
TYPE
  CompoundComponentView* = POINTER TO CompoundComponentViewDesc;
  CompoundComponentViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
  END;
VAR
  CompoundComponentView__sinit: BOOLEAN;
PROCEDURE CompoundComponentView__clinit*();
BEGIN
    IF CompoundComponentView__sinit THEN RETURN END;
    CompoundComponentView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompoundComponentView__clinit;
PROCEDURE CompoundComponentView__initFields*(this: CompoundComponentView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CompoundComponentView__initFields;
PROCEDURE CompoundComponentView__init_1__pO*(this: CompoundComponentView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        CompoundComponentView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CompoundComponentView__init_1__pO;
PROCEDURE CompoundComponentView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: CompoundComponentView;
BEGIN
    CompoundComponentView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompoundComponentView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompoundComponentView__new_1__pO;
PROCEDURE (VAR this: CompoundComponentViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_e: Object;
    jres_N70379: Object;
    jexc_N70379: Object;
    jtbrk_N70379: BOOLEAN;
    jtcont_N70379: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70379();
  BEGIN
            l_success := XmlDocumentHelper__s_toString_1__hO(CompoundComponentView__u_getDoc_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_translate_1__hT__cCompoundTransform(CompoundTransform__new_1__hO(CompoundComponentView__u_getTransformInfoInterface_0__h(this.jself)), l_success);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70379;
BEGIN
        jtbrk_N70379 := FALSE; jtcont_N70379 := FALSE; jres_N70379 := NIL;
        jtry_N70379(); jres_N70379 := jr_takeExc();
        IF jres_N70379 # NIL THEN
            jexc_N70379 := jr_excObj(jres_N70379);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70379) THEN
                l_e := jexc_N70379;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70379);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

