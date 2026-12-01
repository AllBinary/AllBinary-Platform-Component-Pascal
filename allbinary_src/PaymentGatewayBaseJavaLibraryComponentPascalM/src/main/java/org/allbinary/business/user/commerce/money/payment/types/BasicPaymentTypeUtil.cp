(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass BasicPaymentTypeUtil extends Object*)
TYPE
  BasicPaymentTypeUtil* = POINTER TO BasicPaymentTypeUtilDesc;
  BasicPaymentTypeUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_paymentTypeVector*: Object;
  END;
VAR
  BasicPaymentTypeUtil__sinit: BOOLEAN;
  BasicPaymentTypeUtil__sv_instance*: Object;
PROCEDURE BasicPaymentTypeUtil__sget_instance*(): Object; BEGIN BasicPaymentTypeUtil__clinit(); RETURN BasicPaymentTypeUtil__sv_instance END BasicPaymentTypeUtil__sget_instance;
PROCEDURE BasicPaymentTypeUtil__sset_instance*(v: Object): Object; BEGIN BasicPaymentTypeUtil__clinit(); BasicPaymentTypeUtil__sv_instance := v; RETURN v END BasicPaymentTypeUtil__sset_instance;
PROCEDURE BasicPaymentTypeUtil__clinit*();
BEGIN
    IF BasicPaymentTypeUtil__sinit THEN RETURN END;
    BasicPaymentTypeUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicPaymentTypeUtil__sv_instance := BasicPaymentTypeUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicPaymentTypeUtil__clinit;
PROCEDURE BasicPaymentTypeUtil__initFields*(this: BasicPaymentTypeUtil);
BEGIN
    this.f_paymentTypeVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicPaymentTypeUtil__initFields;
PROCEDURE BasicPaymentTypeUtil__s_getInstance_0__p*(): Object;
BEGIN
    BasicPaymentTypeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicPaymentTypeUtil__sget_instance();
    RETURN NIL;
END BasicPaymentTypeUtil__s_getInstance_0__p;
PROCEDURE BasicPaymentTypeUtil__init_0__p*(this: BasicPaymentTypeUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicPaymentTypeUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicPaymentTypeUtil__init_0__p;
PROCEDURE BasicPaymentTypeUtil__new_0__p*(): Object;
  VAR this: BasicPaymentTypeUtil;
BEGIN
    BasicPaymentTypeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicPaymentTypeUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicPaymentTypeUtil__new_0__p;
PROCEDURE (VAR this: BasicPaymentTypeUtilDesc) m_add_1__pO_rV*(l_paymentType: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_paymentTypeVector, l_paymentType);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: BasicPaymentTypeUtilDesc) m_get_1__pT_rO*(l_paymentTypeString: Object): Object, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_paymentType: Object;
    l_i: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_paymentTypeVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_paymentType := jcast_BasicPaymentType(jm_get_1__hI__cBasicArrayList(this.f_paymentTypeVector, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cBasicPaymentType(l_paymentType), l_paymentTypeString) = 0) THEN
                RETURN l_paymentType;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_concat(jr_str("Unknown PaymentType: "), l_paymentTypeString)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_get_1__pT_rO;
PROCEDURE (VAR this: BasicPaymentTypeUtilDesc) m_isContain_1__pO_rZ*(l_paymentType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_contains_1__hO__cBasicArrayList(this.f_paymentTypeVector, l_paymentType);
    RETURN FALSE;
END m_isContain_1__pO_rZ;
PROCEDURE (VAR this: BasicPaymentTypeUtilDesc) m_difference_1__pO_rO*(l_a_PaymentTypeVector: Object): Object, EXTENSIBLE;
  VAR
    l_diff: Object;
    l_size: INTEGER;
    l_paymentType: Object;
    l_i: INTEGER;
BEGIN
        l_diff := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_paymentTypeVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_paymentType := jcast_BasicPaymentType(jm_get_1__hI__cBasicArrayList(this.f_paymentTypeVector, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (~jm_contains_1__hO__cBasicArrayList(l_a_PaymentTypeVector, l_paymentType)) THEN
                jm_add_1__hO__cBasicArrayList(l_diff, l_paymentType);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_diff;
    RETURN NIL;
END m_difference_1__pO_rO;

