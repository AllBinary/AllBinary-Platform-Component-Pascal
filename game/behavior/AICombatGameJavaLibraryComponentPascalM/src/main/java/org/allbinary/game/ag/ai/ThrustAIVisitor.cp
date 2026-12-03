(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass ThrustAIVisitor extends Visitor*)
TYPE
  ThrustAIVisitor* = POINTER TO ThrustAIVisitorDesc;
  ThrustAIVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
    f_logUtil*: Object;
    f_TRUE*: Object;
  END;
VAR
  ThrustAIVisitor__sinit: BOOLEAN;
PROCEDURE ThrustAIVisitor__clinit*();
BEGIN
    IF ThrustAIVisitor__sinit THEN RETURN END;
    ThrustAIVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ThrustAIVisitor__clinit;
PROCEDURE ThrustAIVisitor__initFields*(this: ThrustAIVisitor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_TRUE := jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ThrustAIVisitor__initFields;
PROCEDURE ThrustAIVisitor__init_0__p*(this: ThrustAIVisitor);
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThrustAIVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThrustAIVisitor__init_0__p;
PROCEDURE ThrustAIVisitor__new_0__p*(): Object;
  VAR this: ThrustAIVisitor;
BEGIN
    ThrustAIVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThrustAIVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThrustAIVisitor__new_0__p;
PROCEDURE (VAR this: ThrustAIVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
  VAR
    l_basicAI: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N76746: Object;
    jexc_N76746: Object;
    jtbrk_N76746: BOOLEAN;
    jtcont_N76746: BOOLEAN;
  PROCEDURE jtry_N76746();
  BEGIN
            l_basicAI := jcast_BasicAI(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            jm_processKeyAI_1__hI__cBasicAI(l_basicAI, Canvas__sget_UP());
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76746;
BEGIN
        jtbrk_N76746 := FALSE; jtcont_N76746 := FALSE; jres_N76746 := NIL;
        jtry_N76746(); jres_N76746 := jr_takeExc();
        IF jres_N76746 # NIL THEN
            jexc_N76746 := jr_excObj(jres_N76746);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76746) THEN
                l_e := jexc_N76746;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_VISIT__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N76746);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN this.f_TRUE;
    RETURN NIL;
END m_visit_1__pO_rO;

