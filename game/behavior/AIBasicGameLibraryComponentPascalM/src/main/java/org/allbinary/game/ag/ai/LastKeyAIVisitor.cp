(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass LastKeyAIVisitor extends Visitor*)
TYPE
  LastKeyAIVisitor* = POINTER TO LastKeyAIVisitorDesc;
  LastKeyAIVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
    f_logUtil*: Object;
    f_TRUE*: Object;
  END;
VAR
  LastKeyAIVisitor__sinit: BOOLEAN;
PROCEDURE LastKeyAIVisitor__clinit*();
BEGIN
    IF LastKeyAIVisitor__sinit THEN RETURN END;
    LastKeyAIVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LastKeyAIVisitor__clinit;
PROCEDURE LastKeyAIVisitor__initFields*(this: LastKeyAIVisitor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_TRUE := jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END LastKeyAIVisitor__initFields;
PROCEDURE LastKeyAIVisitor__init_0__p*(this: LastKeyAIVisitor);
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LastKeyAIVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LastKeyAIVisitor__init_0__p;
PROCEDURE LastKeyAIVisitor__new_0__p*(): Object;
  VAR this: LastKeyAIVisitor;
BEGIN
    LastKeyAIVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LastKeyAIVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LastKeyAIVisitor__new_0__p;
PROCEDURE (VAR this: LastKeyAIVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
  VAR
    l_basicAI: Object;
    l_key: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69194: Object;
    jexc_N69194: Object;
    jtbrk_N69194: BOOLEAN;
    jtcont_N69194: BOOLEAN;
  PROCEDURE jtry_N69194();
  BEGIN
            l_basicAI := jcast_BasicAI(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_key := jm_getLastKey_0__h__cBasicAI(l_basicAI);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_key # (-1)) THEN
                jm_processKeyAI_1__hI__cBasicAI(l_basicAI, l_key);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69194;
BEGIN
        jtbrk_N69194 := FALSE; jtcont_N69194 := FALSE; jres_N69194 := NIL;
        jtry_N69194(); jres_N69194 := jr_takeExc();
        IF jres_N69194 # NIL THEN
            jexc_N69194 := jr_excObj(jres_N69194);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69194) THEN
                l_e := jexc_N69194;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_VISIT__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69194);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN this.f_TRUE;
    RETURN NIL;
END m_visit_1__pO_rO;

