(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass J2MEGameKey extends Input*)
TYPE
  J2MEGameKey* = POINTER TO J2MEGameKeyDesc;
  J2MEGameKeyDesc* = EXTENSIBLE RECORD (InputDesc)
  END;
VAR
  J2MEGameKey__sinit: BOOLEAN;
PROCEDURE J2MEGameKey__clinit*();
BEGIN
    IF J2MEGameKey__sinit THEN RETURN END;
    J2MEGameKey__sinit := TRUE;
    Input__clinit();
    IF jr_exc # NIL THEN RETURN END;
END J2MEGameKey__clinit;
PROCEDURE J2MEGameKey__initFields*(this: J2MEGameKey);
BEGIN
END J2MEGameKey__initFields;
PROCEDURE J2MEGameKey__init_2__pIT*(this: J2MEGameKey; l_key: INTEGER; l_keyName: Object);
  VAR
    l_id: INTEGER;
    l_inputFactory: Object;
BEGIN
        Input__init_2__hIT(this, l_key, l_keyName);
        IF jr_exc # NIL THEN RETURN END;
        J2MEGameKey__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_id := J2MEGameKey__u_getId_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_id >= 0) THEN
            l_inputFactory := InputFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_2__hIO__cInputFactory(l_inputFactory, l_id, this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END J2MEGameKey__init_2__pIT;
PROCEDURE J2MEGameKey__new_2__pIT*(l_key: INTEGER; l_keyName: Object): Object;
  VAR this: J2MEGameKey;
BEGIN
    J2MEGameKey__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    J2MEGameKey__init_2__pIT(this, l_key, l_keyName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END J2MEGameKey__new_2__pIT;
PROCEDURE (VAR this: J2MEGameKeyDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("J2MEGameKey: ")), J2MEGameKey__super_toString_0__h(this.jself)));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE J2MEGameKey__s_getString_1__pI*(l_keyCode: INTEGER): Object;
  VAR
    l_input: Object;
BEGIN
    J2MEGameKey__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_input := jm_getInstanceById_1__hI__cInputFactory(InputFactory__s_getInstance_0__h(), l_keyCode);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_input # NIL) THEN
            RETURN jm_getName_0__h__cInput(l_input);
        ELSE
            RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END J2MEGameKey__s_getString_1__pI;

