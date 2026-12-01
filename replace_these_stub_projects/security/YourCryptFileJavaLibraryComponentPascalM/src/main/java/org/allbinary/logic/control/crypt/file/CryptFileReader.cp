(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.crypt.file*)

(*jclass CryptFileReader extends Object*)
TYPE
  CryptFileReader* = POINTER TO CryptFileReaderDesc;
  CryptFileReaderDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CryptFileReader__sinit: BOOLEAN;
PROCEDURE CryptFileReader__clinit*();
BEGIN
    IF CryptFileReader__sinit THEN RETURN END;
    CryptFileReader__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CryptFileReader__clinit;
PROCEDURE CryptFileReader__initFields*(this: CryptFileReader);
BEGIN
END CryptFileReader__initFields;
PROCEDURE CryptFileReader__init_2__pTT*(this: CryptFileReader; l_decryptedExtension: Object; l_encryptedExtension: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CryptFileReader__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CryptFileReader__init_2__pTT;
PROCEDURE CryptFileReader__new_2__pTT*(l_decryptedExtension: Object; l_encryptedExtension: Object): Object;
  VAR this: CryptFileReader;
BEGIN
    CryptFileReader__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CryptFileReader__init_2__pTT(this, l_decryptedExtension, l_encryptedExtension);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CryptFileReader__new_2__pTT;
PROCEDURE (VAR this: CryptFileReaderDesc) m_get_1__pO_rT*(l_fileAbPath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_get_1__pO_rT;
PROCEDURE (VAR this: CryptFileReaderDesc) m_getInputStream_1__pO_rO*(l_fileAbPath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getInputStream_1__pO_rO;

