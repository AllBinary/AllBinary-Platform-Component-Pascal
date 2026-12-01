(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass AndroidGameKey extends Input*)
TYPE
  AndroidGameKey* = POINTER TO AndroidGameKeyDesc;
  AndroidGameKeyDesc* = EXTENSIBLE RECORD (InputDesc)
  END;
VAR
  AndroidGameKey__sinit: BOOLEAN;
PROCEDURE AndroidGameKey__clinit*();
BEGIN
    IF AndroidGameKey__sinit THEN RETURN END;
    AndroidGameKey__sinit := TRUE;
    Input__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AndroidGameKey__clinit;
PROCEDURE AndroidGameKey__initFields*(this: AndroidGameKey);
BEGIN
END AndroidGameKey__initFields;
PROCEDURE AndroidGameKey__init_2__pIT*(this: AndroidGameKey; l_keyCode: INTEGER; l_name: Object);
  VAR
    l_inputFactory: Object;
BEGIN
        Input__init_2__hIT(this, l_keyCode, l_name);
        IF jr_exc # NIL THEN RETURN END;
        AndroidGameKey__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_inputFactory := InputFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jr_asetObjArray(jgetf_inputIntegerArray__cInputFactory(l_inputFactory), AndroidGameKey__u_getId_0__h(this), this);
        IF jr_exc # NIL THEN RETURN END;
END AndroidGameKey__init_2__pIT;
PROCEDURE AndroidGameKey__new_2__pIT*(l_keyCode: INTEGER; l_name: Object): Object;
  VAR this: AndroidGameKey;
BEGIN
    AndroidGameKey__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidGameKey__init_2__pIT(this, l_keyCode, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidGameKey__new_2__pIT;
PROCEDURE (VAR this: AndroidGameKeyDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_concat(jr_str("AndroidGameKey: "), AndroidGameKey__super_toString_0__h(this.jself));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE AndroidGameKey__s_getString_1__pI*(l_keyCode: INTEGER): Object;
  VAR
    l_input: Object;
BEGIN
    AndroidGameKey__clinit();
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
END AndroidGameKey__s_getString_1__pI;

