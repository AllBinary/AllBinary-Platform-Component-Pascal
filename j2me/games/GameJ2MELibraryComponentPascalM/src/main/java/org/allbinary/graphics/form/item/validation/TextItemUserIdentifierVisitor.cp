(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item.validation*)

(*jclass TextItemUserIdentifierVisitor extends Visitor*)
TYPE
  TextItemUserIdentifierVisitor* = POINTER TO TextItemUserIdentifierVisitorDesc;
  TextItemUserIdentifierVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
    f_logUtil*: Object;
  END;
VAR
  TextItemUserIdentifierVisitor__sinit: BOOLEAN;
PROCEDURE TextItemUserIdentifierVisitor__clinit*();
BEGIN
    IF TextItemUserIdentifierVisitor__sinit THEN RETURN END;
    TextItemUserIdentifierVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TextItemUserIdentifierVisitor__clinit;
PROCEDURE TextItemUserIdentifierVisitor__initFields*(this: TextItemUserIdentifierVisitor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TextItemUserIdentifierVisitor__initFields;
PROCEDURE TextItemUserIdentifierVisitor__init_0__p*(this: TextItemUserIdentifierVisitor);
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TextItemUserIdentifierVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TextItemUserIdentifierVisitor__init_0__p;
PROCEDURE TextItemUserIdentifierVisitor__new_0__p*(): Object;
  VAR this: TextItemUserIdentifierVisitor;
BEGIN
    TextItemUserIdentifierVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TextItemUserIdentifierVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TextItemUserIdentifierVisitor__new_0__p;
PROCEDURE (VAR this: TextItemUserIdentifierVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
  VAR
    l_value: Object;
    l_charValue: INTEGER;
    l_stringValidationUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69123: Object;
    jexc_N69123: Object;
    jtbrk_N69123: BOOLEAN;
    jtcont_N69123: BOOLEAN;
  PROCEDURE jtry_N69123();
  BEGIN
                    jm_fireError_1__hT__cTextNotificationUtil(TextNotificationUtil__s_getInstance_0__h(), jr_str("Only Letters & Numbers Allowed"));
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N69123;
BEGIN
        l_value := jcast_String(l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cString(l_value) < 2) THEN
            l_charValue := jm_charAt_1__hI__cString(l_value, 0);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_isNumber_1__hT__cStringValidationUtil(l_stringValidationUtil, l_value) THEN
                RETURN jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
            ELSIF TextItemUserIdentifierVisitor__u_isLetter_1__hC(this.jself, l_charValue) THEN
                RETURN jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
            ELSE
                jtbrk_N69123 := FALSE; jtcont_N69123 := FALSE; jres_N69123 := NIL;
                jtry_N69123(); jres_N69123 := jr_takeExc();
                IF jres_N69123 # NIL THEN
                    jexc_N69123 := jr_excObj(jres_N69123);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF jisa_Exception(jexc_N69123) THEN
                        l_e := jexc_N69123;
                    l_commonStrings := CommonStrings__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_VISIT__cCommonStrings(l_commonStrings), l_e);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    ELSE
                        jr_throw(jres_N69123);
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                RETURN jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            RETURN jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_visit_1__pO_rO;
PROCEDURE (VAR this: TextItemUserIdentifierVisitorDesc) m_isLetter_1__pC_rZ*(l_charValue: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_value_j1: INTEGER;
BEGIN
        l_value_j1 := l_charValue;
        RETURN ((((l_value_j1 > 64) & (l_value_j1 < 91))) OR (((l_value_j1 > 96) & (l_value_j1 < 123))));
    RETURN FALSE;
END m_isLetter_1__pC_rZ;

