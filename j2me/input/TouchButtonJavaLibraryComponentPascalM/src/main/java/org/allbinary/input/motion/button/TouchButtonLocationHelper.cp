(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonLocationHelper extends Object*)
TYPE
  TouchButtonLocationHelper* = POINTER TO TouchButtonLocationHelperDesc;
  TouchButtonLocationHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_totalColumns*: INTEGER;
    f_totalRows*: INTEGER;
    f_columnsRemainder*: INTEGER;
    f_rowsRemainder*: INTEGER;
    f_columnsRemainderHalf*: INTEGER;
    f_rowsRemainderHalf*: INTEGER;
  END;
VAR
  TouchButtonLocationHelper__sinit: BOOLEAN;
PROCEDURE TouchButtonLocationHelper__clinit*();
BEGIN
    IF TouchButtonLocationHelper__sinit THEN RETURN END;
    TouchButtonLocationHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonLocationHelper__clinit;
PROCEDURE TouchButtonLocationHelper__initFields*(this: TouchButtonLocationHelper);
BEGIN
END TouchButtonLocationHelper__initFields;
PROCEDURE TouchButtonLocationHelper__init_0__p*(this: TouchButtonLocationHelper);
  VAR
    l_buttonSize: INTEGER;
    l_displayInfo: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonLocationHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_buttonSize := jgetf_STANDARD_BUTTON_SIZE__cCommonButtons(CommonButtons__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalColumns := Math__s_round_1__hF((jr_d2f(jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo)) / jr_d2f(l_buttonSize)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalRows := Math__s_round_1__hF((jr_d2f(jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo)) / jr_d2f(l_buttonSize)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_columnsRemainder := jr_irem(jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo), l_buttonSize);
        IF jr_exc # NIL THEN RETURN END;
        this.f_columnsRemainderHalf := (jr_ishr(this.f_columnsRemainder, 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_rowsRemainder := jr_irem(jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo), l_buttonSize);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rowsRemainderHalf := (jr_ishr(this.f_rowsRemainder, 1));
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonLocationHelper__init_0__p;
PROCEDURE TouchButtonLocationHelper__new_0__p*(): Object;
  VAR this: TouchButtonLocationHelper;
BEGIN
    TouchButtonLocationHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonLocationHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonLocationHelper__new_0__p;
PROCEDURE (VAR this: TouchButtonLocationHelperDesc) m_getTotalColumns_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_totalColumns;
    RETURN 0;
END m_getTotalColumns_0__p_rI;
PROCEDURE (VAR this: TouchButtonLocationHelperDesc) m_getTotalRows_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_totalRows;
    RETURN 0;
END m_getTotalRows_0__p_rI;
PROCEDURE (VAR this: TouchButtonLocationHelperDesc) m_getColumnsRemainder_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_columnsRemainder;
    RETURN 0;
END m_getColumnsRemainder_0__p_rI;
PROCEDURE (VAR this: TouchButtonLocationHelperDesc) m_getRowsRemainder_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_rowsRemainder;
    RETURN 0;
END m_getRowsRemainder_0__p_rI;
PROCEDURE (VAR this: TouchButtonLocationHelperDesc) m_getColumnsRemainderHalf_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_columnsRemainderHalf;
    RETURN 0;
END m_getColumnsRemainderHalf_0__p_rI;
PROCEDURE (VAR this: TouchButtonLocationHelperDesc) m_getRowsRemainderHalf_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_rowsRemainderHalf;
    RETURN 0;
END m_getRowsRemainderHalf_0__p_rI;
PROCEDURE (VAR this: TouchButtonLocationHelperDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("totalColumns: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_totalColumns);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" totalRows: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_totalRows);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" columnsRemainder: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_columnsRemainder);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" rowsRemainder: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_rowsRemainder);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" columnsRemainderHalf: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_columnsRemainderHalf);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" rowsRemainderHalf: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_rowsRemainderHalf);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

