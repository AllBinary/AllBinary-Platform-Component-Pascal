(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass PCGameKey extends Input*)
TYPE
  PCGameKey* = POINTER TO PCGameKeyDesc;
  PCGameKeyDesc* = EXTENSIBLE RECORD (InputDesc)
  END;
VAR
  PCGameKey__sinit: BOOLEAN;
PROCEDURE PCGameKey__clinit*();
BEGIN
    IF PCGameKey__sinit THEN RETURN END;
    PCGameKey__sinit := TRUE;
    Input__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PCGameKey__clinit;
PROCEDURE PCGameKey__initFields*(this: PCGameKey);
BEGIN
END PCGameKey__initFields;
PROCEDURE PCGameKey__init_2__pIT*(this: PCGameKey; l_keyCode: INTEGER; l_name: Object);
  VAR
    l_id: INTEGER;
BEGIN
        Input__init_2__hIT(this, l_keyCode, l_name);
        IF jr_exc # NIL THEN RETURN END;
        PCGameKey__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_id := PCGameKey__u_getId_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_id >= 0) THEN
            jm_add_2__hIO__cInputFactory(InputFactory__s_getInstance_0__h(), l_id, this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END PCGameKey__init_2__pIT;
PROCEDURE PCGameKey__new_2__pIT*(l_keyCode: INTEGER; l_name: Object): Object;
  VAR this: PCGameKey;
BEGIN
    PCGameKey__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PCGameKey__init_2__pIT(this, l_keyCode, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PCGameKey__new_2__pIT;
PROCEDURE (VAR this: PCGameKeyDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_concat(jr_str("PCGameKey: "), PCGameKey__super_toString_0__h(this.jself));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE PCGameKey__s_getString_1__pI*(l_keyCode: INTEGER): Object;
  VAR
    l_input: Object;
BEGIN
    PCGameKey__clinit();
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
END PCGameKey__s_getString_1__pI;

