(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageUnifierProperties extends Object*)
TYPE
  ImageUnifierProperties* = POINTER TO ImageUnifierPropertiesDesc;
  ImageUnifierPropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_rows*: Object;
    f_columns*: Object;
    f_imageUnifierCell*: Object;
  END;
VAR
  ImageUnifierProperties__sinit: BOOLEAN;
PROCEDURE ImageUnifierProperties__clinit*();
BEGIN
    IF ImageUnifierProperties__sinit THEN RETURN END;
    ImageUnifierProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageUnifierProperties__clinit;
PROCEDURE ImageUnifierProperties__initFields*(this: ImageUnifierProperties);
BEGIN
END ImageUnifierProperties__initFields;
PROCEDURE ImageUnifierProperties__init_0__p*(this: ImageUnifierProperties);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageUnifierProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageUnifierProperties__init_0__p;
PROCEDURE ImageUnifierProperties__new_0__p*(): Object;
  VAR this: ImageUnifierProperties;
BEGIN
    ImageUnifierProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageUnifierProperties__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierProperties__new_0__p;
PROCEDURE (VAR this: ImageUnifierPropertiesDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (jm_intValue_0__h__cInteger(ImageUnifierProperties__u_getColumns_0__h(this.jself)) * jm_intValue_0__h__cInteger(jm_getWidth_0__h__cImageUnifierCell(ImageUnifierProperties__u_getImageUnifierCell_0__h(this.jself))));
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: ImageUnifierPropertiesDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (jm_intValue_0__h__cInteger(ImageUnifierProperties__u_getRows_0__h(this.jself)) * jm_intValue_0__h__cInteger(jm_getHeight_0__h__cImageUnifierCell(ImageUnifierProperties__u_getImageUnifierCell_0__h(this.jself))));
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: ImageUnifierPropertiesDesc) m_getRows_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rows;
    RETURN NIL;
END m_getRows_0__p_rO;
PROCEDURE (VAR this: ImageUnifierPropertiesDesc) m_setRows_1__pO_rV*(l_rows: Object), EXTENSIBLE;
BEGIN
        this.f_rows := l_rows;
END m_setRows_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierPropertiesDesc) m_getColumns_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_columns;
    RETURN NIL;
END m_getColumns_0__p_rO;
PROCEDURE (VAR this: ImageUnifierPropertiesDesc) m_setColumns_1__pO_rV*(l_columns: Object), EXTENSIBLE;
BEGIN
        this.f_columns := l_columns;
END m_setColumns_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierPropertiesDesc) m_getImageUnifierCell_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageUnifierCell;
    RETURN NIL;
END m_getImageUnifierCell_0__p_rO;
PROCEDURE (VAR this: ImageUnifierPropertiesDesc) m_setImageUnifierCell_1__pO_rV*(l_imageUnifierCell: Object), EXTENSIBLE;
BEGIN
        this.f_imageUnifierCell := l_imageUnifierCell;
END m_setImageUnifierCell_1__pO_rV;

