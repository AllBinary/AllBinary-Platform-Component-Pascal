(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.file.upload*)

(*jclass AbFileUpload extends FileUpload*)
TYPE
  AbFileUpload* = POINTER TO AbFileUploadDesc;
  AbFileUploadDesc* = EXTENSIBLE RECORD (FileUploadDesc)
  END;
VAR
  AbFileUpload__sinit: BOOLEAN;
PROCEDURE AbFileUpload__clinit*();
BEGIN
    IF AbFileUpload__sinit THEN RETURN END;
    AbFileUpload__sinit := TRUE;
    FileUpload__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbFileUpload__clinit;
PROCEDURE AbFileUpload__initFields*(this: AbFileUpload);
BEGIN
END AbFileUpload__initFields;
PROCEDURE AbFileUpload__init_1__pO*(this: AbFileUpload; l_fileItemFactory: Object);
BEGIN
        FileUpload__init_1__hO(this, l_fileItemFactory);
        IF jr_exc # NIL THEN RETURN END;
        AbFileUpload__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbFileUpload__init_1__pO;
PROCEDURE AbFileUpload__new_1__pO*(l_fileItemFactory: Object): Object;
  VAR this: AbFileUpload;
BEGIN
    AbFileUpload__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFileUpload__init_1__pO(this, l_fileItemFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFileUpload__new_1__pO;
PROCEDURE (VAR this: AbFileUploadDesc) m_getItemIterator_1__pO_rO*(l_request: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbFileUpload__super_getItemIterator_1__hO(this.jself, ServletRequestContext__new_1__hO(l_request));
    RETURN NIL;
END m_getItemIterator_1__pO_rO;

