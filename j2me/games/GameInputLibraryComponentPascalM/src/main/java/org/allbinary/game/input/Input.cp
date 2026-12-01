(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass Input extends Object*)
TYPE
  Input* = POINTER TO InputDesc;
  InputDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_id*: INTEGER;
    f_name*: Object;
  END;
VAR
  Input__sinit: BOOLEAN;
PROCEDURE Input__clinit*();
BEGIN
    IF Input__sinit THEN RETURN END;
    Input__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Input__clinit;
PROCEDURE Input__initFields*(this: Input);
BEGIN
    this.f_name := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END Input__initFields;
PROCEDURE Input__init_2__pIT*(this: Input; l_id: INTEGER; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Input__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        Input__u_setId_1__hI(this, l_id);
        IF jr_exc # NIL THEN RETURN END;
        Input__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
END Input__init_2__pIT;
PROCEDURE Input__new_2__pIT*(l_id: INTEGER; l_name: Object): Object;
  VAR this: Input;
BEGIN
    Input__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Input__init_2__pIT(this, l_id, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Input__new_2__pIT;
PROCEDURE (VAR this: InputDesc) m_getId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN 0;
END m_getId_0__p_rI;
PROCEDURE (VAR this: InputDesc) m_setId_1__pI_rV*(l_key: INTEGER), EXTENSIBLE;
BEGIN
        this.f_id := l_key;
END m_setId_1__pI_rV;
PROCEDURE (VAR this: InputDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: InputDesc) m_setName_1__pT_rV*(l_keyName: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_keyName;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: InputDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Name: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, Input__u_getName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Id: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, Input__u_getId_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

