(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.number*)

(*jclass LongUtil extends Object*)
TYPE
  LongUtil* = POINTER TO LongUtilDesc;
  LongUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LongUtil__sinit: BOOLEAN;
PROCEDURE LongUtil__clinit*();
BEGIN
    IF LongUtil__sinit THEN RETURN END;
    LongUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LongUtil__clinit;
PROCEDURE LongUtil__initFields*(this: LongUtil);
BEGIN
END LongUtil__initFields;
PROCEDURE LongUtil__init_0__p*(this: LongUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LongUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LongUtil__init_0__p;
PROCEDURE LongUtil__new_0__p*(): Object;
  VAR this: LongUtil;
BEGIN
    LongUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LongUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LongUtil__new_0__p;
PROCEDURE LongUtil__s_fillIn_1__pT*(l_end: Object): Object;
  VAR
    l_frameStringBuffer: Object;
    l_commonPhoneStrings: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
    LongUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_frameStringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cStringMaker(l_frameStringBuffer) < LongData__sget_MAX_LONG_LENGTH()) THEN
            l_commonPhoneStrings := CommonPhoneStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_size := (LongData__sget_MAX_LONG_LENGTH() - jm_length_0__h__cStringMaker(l_frameStringBuffer));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_frameStringBuffer, jgetf_ZERO__cCommonPhoneStrings(l_commonPhoneStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_frameStringBuffer, l_end);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_frameStringBuffer);
    RETURN NIL;
END LongUtil__s_fillIn_1__pT;

