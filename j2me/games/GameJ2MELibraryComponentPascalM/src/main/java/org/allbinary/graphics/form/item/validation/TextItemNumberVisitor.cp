(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item.validation*)

(*jclass TextItemNumberVisitor extends Visitor*)
TYPE
  TextItemNumberVisitor* = POINTER TO TextItemNumberVisitorDesc;
  TextItemNumberVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
    f_logUtil*: Object;
  END;
VAR
  TextItemNumberVisitor__sinit: BOOLEAN;
PROCEDURE TextItemNumberVisitor__clinit*();
BEGIN
    IF TextItemNumberVisitor__sinit THEN RETURN END;
    TextItemNumberVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TextItemNumberVisitor__clinit;
PROCEDURE TextItemNumberVisitor__initFields*(this: TextItemNumberVisitor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TextItemNumberVisitor__initFields;
PROCEDURE TextItemNumberVisitor__init_0__p*(this: TextItemNumberVisitor);
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TextItemNumberVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TextItemNumberVisitor__init_0__p;
PROCEDURE TextItemNumberVisitor__new_0__p*(): Object;
  VAR this: TextItemNumberVisitor;
BEGIN
    TextItemNumberVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TextItemNumberVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TextItemNumberVisitor__new_0__p;
PROCEDURE (VAR this: TextItemNumberVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
  VAR
    l_value: Object;
    l_stringValidationUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N68905: Object;
    jexc_N68905: Object;
    jtbrk_N68905: BOOLEAN;
    jtcont_N68905: BOOLEAN;
  PROCEDURE jtry_N68905();
  BEGIN
                    jm_fireError_1__hT__cTextNotificationUtil(TextNotificationUtil__s_getInstance_0__h(), jr_str("Numbers Only"));
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N68905;
BEGIN
        l_value := jcast_String(l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cString(l_value) < 2) THEN
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_isNumber_1__hT__cStringValidationUtil(l_stringValidationUtil, l_value) THEN
                RETURN jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
            ELSE
                jtbrk_N68905 := FALSE; jtcont_N68905 := FALSE; jres_N68905 := NIL;
                jtry_N68905(); jres_N68905 := jr_takeExc();
                IF jres_N68905 # NIL THEN
                    jexc_N68905 := jr_excObj(jres_N68905);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF jisa_Exception(jexc_N68905) THEN
                        l_e := jexc_N68905;
                    l_commonStrings := CommonStrings__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_VISIT__cCommonStrings(l_commonStrings), l_e);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    ELSE
                        jr_throw(jres_N68905);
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

