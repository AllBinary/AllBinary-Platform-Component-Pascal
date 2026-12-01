(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.crypt.file*)

(*jclass CryptFileWriter extends Object*)
TYPE
  CryptFileWriter* = POINTER TO CryptFileWriterDesc;
  CryptFileWriterDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CryptFileWriter__sinit: BOOLEAN;
PROCEDURE CryptFileWriter__clinit*();
BEGIN
    IF CryptFileWriter__sinit THEN RETURN END;
    CryptFileWriter__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CryptFileWriter__clinit;
PROCEDURE CryptFileWriter__initFields*(this: CryptFileWriter);
BEGIN
END CryptFileWriter__initFields;
PROCEDURE CryptFileWriter__init_2__pTT*(this: CryptFileWriter; l_decryptedExtension: Object; l_encryptedExtension: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CryptFileWriter__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CryptFileWriter__init_2__pTT;
PROCEDURE CryptFileWriter__new_2__pTT*(l_decryptedExtension: Object; l_encryptedExtension: Object): Object;
  VAR this: CryptFileWriter;
BEGIN
    CryptFileWriter__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CryptFileWriter__init_2__pTT(this, l_decryptedExtension, l_encryptedExtension);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CryptFileWriter__new_2__pTT;
PROCEDURE (VAR this: CryptFileWriterDesc) m_write_2__pOO_rV*(l_fileAbPath: Object; l_document: Object), EXTENSIBLE;
BEGIN
END m_write_2__pOO_rV;

