(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.crypt.jcehelper*)

(*jclass NoCrypt extends Object implements CryptInterface*)
TYPE
  NoCrypt* = POINTER TO NoCryptDesc;
  NoCryptDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NoCrypt__sinit: BOOLEAN;
PROCEDURE NoCrypt__clinit*();
BEGIN
    IF NoCrypt__sinit THEN RETURN END;
    NoCrypt__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoCrypt__clinit;
PROCEDURE NoCrypt__initFields*(this: NoCrypt);
BEGIN
END NoCrypt__initFields;
PROCEDURE NoCrypt__init_0__p*(this: NoCrypt);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoCrypt__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoCrypt__init_0__p;
PROCEDURE NoCrypt__new_0__p*(): Object;
  VAR this: NoCrypt;
BEGIN
    NoCrypt__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoCrypt__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoCrypt__new_0__p;
PROCEDURE (VAR this: NoCryptDesc) m_encrypt_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
BEGIN
        RETURN l_array;
    RETURN NIL;
END m_encrypt_1__pAB_rAB;
PROCEDURE (VAR this: NoCryptDesc) m_decrypt_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
BEGIN
        RETURN l_array;
    RETURN NIL;
END m_decrypt_1__pAB_rAB;

