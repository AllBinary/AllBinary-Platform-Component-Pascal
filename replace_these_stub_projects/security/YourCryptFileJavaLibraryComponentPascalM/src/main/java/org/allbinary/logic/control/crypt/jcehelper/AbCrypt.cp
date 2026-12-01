(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.crypt.jcehelper*)

(*jclass AbCrypt extends Object*)
TYPE
  AbCrypt* = POINTER TO AbCryptDesc;
  AbCryptDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AbCrypt__sinit: BOOLEAN;
PROCEDURE AbCrypt__clinit*();
BEGIN
    IF AbCrypt__sinit THEN RETURN END;
    AbCrypt__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbCrypt__clinit;
PROCEDURE AbCrypt__initFields*(this: AbCrypt);
BEGIN
END AbCrypt__initFields;
PROCEDURE AbCrypt__init_2__pTT*(this: AbCrypt; l_algorithm: Object; l_key: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbCrypt__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbCrypt__init_2__pTT;
PROCEDURE AbCrypt__new_2__pTT*(l_algorithm: Object; l_key: Object): Object;
  VAR this: AbCrypt;
BEGIN
    AbCrypt__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbCrypt__init_2__pTT(this, l_algorithm, l_key);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbCrypt__new_2__pTT;
PROCEDURE (VAR this: AbCryptDesc) m_encrypt_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_encrypt_1__pAB_rAB;
PROCEDURE (VAR this: AbCryptDesc) m_decrypt_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_decrypt_1__pAB_rAB;
PROCEDURE (VAR this: AbCryptDesc) m_mutilate_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_mutilate_1__pAB_rAB;

