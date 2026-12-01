(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass ImageIconUnique extends ImageIcon*)
TYPE
  ImageIconUnique* = POINTER TO ImageIconUniqueDesc;
  ImageIconUniqueDesc* = EXTENSIBLE RECORD (ImageIconDesc)
    f_id*: INTEGER;
  END;
VAR
  ImageIconUnique__sinit: BOOLEAN;
PROCEDURE ImageIconUnique__clinit*();
BEGIN
    IF ImageIconUnique__sinit THEN RETURN END;
    ImageIconUnique__sinit := TRUE;
    ImageIcon__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageIconUnique__clinit;
PROCEDURE ImageIconUnique__initFields*(this: ImageIconUnique);
BEGIN
END ImageIconUnique__initFields;
PROCEDURE ImageIconUnique__init_2__pOI*(this: ImageIconUnique; l_bufferedImage: Object; l_index: INTEGER);
BEGIN
        ImageIcon__init_1__hO(this, l_bufferedImage);
        IF jr_exc # NIL THEN RETURN END;
        ImageIconUnique__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ImageIconUnique__u_setId_1__hI(this, l_index);
        IF jr_exc # NIL THEN RETURN END;
END ImageIconUnique__init_2__pOI;
PROCEDURE ImageIconUnique__new_2__pOI*(l_bufferedImage: Object; l_index: INTEGER): Object;
  VAR this: ImageIconUnique;
BEGIN
    ImageIconUnique__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageIconUnique__init_2__pOI(this, l_bufferedImage, l_index);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageIconUnique__new_2__pOI;
PROCEDURE (VAR this: ImageIconUniqueDesc) m_getId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN 0;
END m_getId_0__p_rI;
PROCEDURE (VAR this: ImageIconUniqueDesc) m_setId_1__pI_rV*(l_id: INTEGER), EXTENSIBLE;
BEGIN
        this.f_id := l_id;
END m_setId_1__pI_rV;

