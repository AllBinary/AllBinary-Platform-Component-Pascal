(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.crypt*)

(*jclass SuperCrypt extends Object*)
TYPE
  SuperCrypt* = POINTER TO SuperCryptDesc;
  SuperCryptDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SuperCrypt__sinit: BOOLEAN;
  SuperCrypt__sv_KEYMAX*: INTEGER;
PROCEDURE SuperCrypt__sget_KEYMAX*(): INTEGER; BEGIN SuperCrypt__clinit(); RETURN SuperCrypt__sv_KEYMAX END SuperCrypt__sget_KEYMAX;
PROCEDURE SuperCrypt__sset_KEYMAX*(v: INTEGER): INTEGER; BEGIN SuperCrypt__clinit(); SuperCrypt__sv_KEYMAX := v; RETURN v END SuperCrypt__sset_KEYMAX;
PROCEDURE SuperCrypt__clinit*();
BEGIN
    IF SuperCrypt__sinit THEN RETURN END;
    SuperCrypt__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SuperCrypt__sv_KEYMAX := 0;
END SuperCrypt__clinit;
PROCEDURE SuperCrypt__initFields*(this: SuperCrypt);
BEGIN
END SuperCrypt__initFields;
PROCEDURE SuperCrypt__init_1__pI*(this: SuperCrypt; l_key: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SuperCrypt__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SuperCrypt__init_1__pI;
PROCEDURE SuperCrypt__new_1__pI*(l_key: INTEGER): Object;
  VAR this: SuperCrypt;
BEGIN
    SuperCrypt__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SuperCrypt__init_1__pI(this, l_key);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SuperCrypt__new_1__pI;
PROCEDURE (VAR this: SuperCryptDesc) m_encrypt_1__pT_rT*(l_value: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_encrypt_1__pT_rT;
PROCEDURE (VAR this: SuperCryptDesc) m_decrypt_1__pT_rT*(l_value: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_decrypt_1__pT_rT;

