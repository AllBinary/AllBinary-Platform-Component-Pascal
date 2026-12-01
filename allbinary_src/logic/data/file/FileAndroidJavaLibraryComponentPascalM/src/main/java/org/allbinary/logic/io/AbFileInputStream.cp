(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass AbFileInputStream extends InputStream*)
TYPE
  AbFileInputStream* = POINTER TO AbFileInputStreamDesc;
  AbFileInputStreamDesc* = EXTENSIBLE RECORD (InputStreamDesc)
    f_fileInputStream*: Object;
  END;
VAR
  AbFileInputStream__sinit: BOOLEAN;
PROCEDURE AbFileInputStream__clinit*();
BEGIN
    IF AbFileInputStream__sinit THEN RETURN END;
    AbFileInputStream__sinit := TRUE;
    InputStream__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbFileInputStream__clinit;
PROCEDURE AbFileInputStream__initFields*(this: AbFileInputStream);
BEGIN
END AbFileInputStream__initFields;
PROCEDURE AbFileInputStream__init_1__pO*(this: AbFileInputStream; l_fileInputStream: Object);
BEGIN
    InputStream__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbFileInputStream__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_fileInputStream := l_fileInputStream;
END AbFileInputStream__init_1__pO;
PROCEDURE AbFileInputStream__new_1__pO*(l_fileInputStream: Object): Object;
  VAR this: AbFileInputStream;
BEGIN
    AbFileInputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFileInputStream__init_1__pO(this, l_fileInputStream);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFileInputStream__new_1__pO;
PROCEDURE (VAR this: AbFileInputStreamDesc) m_mark_1__pI_rV*(l_readlimit: INTEGER), EXTENSIBLE;
BEGIN
        jm_mark_1__hI__cFileInputStream(this.f_fileInputStream, l_readlimit);
        IF jr_exc # NIL THEN RETURN END;
END m_mark_1__pI_rV;
PROCEDURE (VAR this: AbFileInputStreamDesc) m_markSupported_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_markSupported_0__h__cFileInputStream(this.f_fileInputStream);
    RETURN FALSE;
END m_markSupported_0__p_rZ;
PROCEDURE (VAR this: AbFileInputStreamDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_reset_0__h__cFileInputStream(this.f_fileInputStream);
        IF jr_exc # NIL THEN RETURN END;
END m_reset_0__p_rV;
PROCEDURE (VAR this: AbFileInputStreamDesc) m_available_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_available_0__h__cFileInputStream(this.f_fileInputStream);
    RETURN 0;
END m_available_0__p_rI;
PROCEDURE (VAR this: AbFileInputStreamDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_close_0__h__cFileInputStream(this.f_fileInputStream);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: AbFileInputStreamDesc) m_getChannel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getChannel_0__h__cFileInputStream(this.f_fileInputStream);
    RETURN NIL;
END m_getChannel_0__p_rO;
PROCEDURE (VAR this: AbFileInputStreamDesc) m_read_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_read_0__h__cFileInputStream(this.f_fileInputStream);
    RETURN 0;
END m_read_0__p_rI;
PROCEDURE (VAR this: AbFileInputStreamDesc) m_read_1__pAB_rI*(l_b: JIntArray): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_read_1__hAB__cFileInputStream(this.f_fileInputStream, l_b);
    RETURN 0;
END m_read_1__pAB_rI;
PROCEDURE (VAR this: AbFileInputStreamDesc) m_read_3__pABII_rI*(l_buffer: JIntArray; l_offset: INTEGER; l_count: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_read_3__hABII__cFileInputStream(this.f_fileInputStream, l_buffer, l_offset, l_count);
    RETURN 0;
END m_read_3__pABII_rI;
PROCEDURE (VAR this: AbFileInputStreamDesc) m_skip_1__pJ_rJ*(l_n: LONGINT): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_skip_1__hJ__cFileInputStream(this.f_fileInputStream, l_n);
    RETURN 0;
END m_skip_1__pJ_rJ;

