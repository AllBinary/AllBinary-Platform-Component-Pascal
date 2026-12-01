(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.capital.event*)

(*jclass CapitalEvent extends AllBinaryEventObject*)
TYPE
  CapitalEvent* = POINTER TO CapitalEventDesc;
  CapitalEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_value*: INTEGER;
  END;
VAR
  CapitalEvent__sinit: BOOLEAN;
PROCEDURE CapitalEvent__clinit*();
BEGIN
    IF CapitalEvent__sinit THEN RETURN END;
    CapitalEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CapitalEvent__clinit;
PROCEDURE CapitalEvent__initFields*(this: CapitalEvent);
BEGIN
END CapitalEvent__initFields;
PROCEDURE CapitalEvent__init_1__pO*(this: CapitalEvent; l_anyType: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        CapitalEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CapitalEvent__init_1__pO;
PROCEDURE CapitalEvent__new_1__pO*(l_anyType: Object): Object;
  VAR this: CapitalEvent;
BEGIN
    CapitalEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CapitalEvent__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CapitalEvent__new_1__pO;
PROCEDURE (VAR this: CapitalEventDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("CapitalEvent: Value: \n"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, CapitalEvent__u_getValue_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: CapitalEventDesc) m_getValue_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_value;
    RETURN 0;
END m_getValue_0__p_rI;
PROCEDURE (VAR this: CapitalEventDesc) m_setValue_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        this.f_value := l_value;
END m_setValue_1__pI_rV;

