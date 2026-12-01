(* Generated Code Do Not Modify *)

(*jclass AppTest extends Object*)
TYPE
  AppTest* = POINTER TO AppTestDesc;
  AppTestDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AppTest__sinit: BOOLEAN;
PROCEDURE AppTest__clinit*();
BEGIN
    IF AppTest__sinit THEN RETURN END;
    AppTest__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AppTest__clinit;
PROCEDURE AppTest__initFields*(this: AppTest);
BEGIN
END AppTest__initFields;
PROCEDURE AppTest__init_0__p*(this: AppTest);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AppTest__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AppTest__init_0__p;
PROCEDURE AppTest__new_0__p*(): Object;
  VAR this: AppTest;
BEGIN
    AppTest__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AppTest__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AppTest__new_0__p;
PROCEDURE (VAR this: AppTestDesc) m_testAddition_0__p_rV*(), EXTENSIBLE;
BEGIN
        Assertions__s_assertEquals_2__hII(2, (1 + 1));
        IF jr_exc # NIL THEN RETURN END;
END m_testAddition_0__p_rV;
PROCEDURE (VAR this: AppTestDesc) m_testStringEquality_0__p_rV*(), EXTENSIBLE;
  VAR
    l_expected: Object;
    l_actual: Object;
BEGIN
        l_expected := jr_str("Hello World!");
        IF jr_exc # NIL THEN RETURN END;
        l_actual := jr_str("Hello World!");
        IF jr_exc # NIL THEN RETURN END;
        Assertions__s_assertEquals_2__hTT(l_expected, l_actual);
        IF jr_exc # NIL THEN RETURN END;
END m_testStringEquality_0__p_rV;
PROCEDURE (VAR this: AppTestDesc) m_testBooleanAssertions_0__p_rV*(), EXTENSIBLE;
BEGIN
        Assertions__s_assertTrue_1__hZ(TRUE);
        IF jr_exc # NIL THEN RETURN END;
        Assertions__s_assertFalse_1__hZ(FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_testBooleanAssertions_0__p_rV;

