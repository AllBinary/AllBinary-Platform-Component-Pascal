(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass ABCustomImageItem extends ABCustomItem*)
TYPE
  ABCustomImageItem* = POINTER TO ABCustomImageItemDesc;
  ABCustomImageItemDesc* = EXTENSIBLE RECORD (ABCustomItemDesc)
    f_yOffset*: INTEGER;
  END;
VAR
  ABCustomImageItem__sinit: BOOLEAN;
PROCEDURE ABCustomImageItem__clinit*();
BEGIN
    IF ABCustomImageItem__sinit THEN RETURN END;
    ABCustomImageItem__sinit := TRUE;
    ABCustomItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABCustomImageItem__clinit;
PROCEDURE ABCustomImageItem__initFields*(this: ABCustomImageItem);
BEGIN
    this.f_yOffset := 0;
END ABCustomImageItem__initFields;
PROCEDURE ABCustomImageItem__init_6__pTOITOI*(this: ABCustomImageItem; l_label: Object; l_image: Object; l_layout: INTEGER; l_altText: Object; l_basicColor: Object; l_yOffset: INTEGER);
BEGIN
        ABCustomItem__init_3__hTOO(this, l_label, l_basicColor, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        ABCustomImageItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ABCustomImageItem__init_6__pTOITOI;
PROCEDURE ABCustomImageItem__new_6__pTOITOI*(l_label: Object; l_image: Object; l_layout: INTEGER; l_altText: Object; l_basicColor: Object; l_yOffset: INTEGER): Object;
  VAR this: ABCustomImageItem;
BEGIN
    ABCustomImageItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABCustomImageItem__init_6__pTOITOI(this, l_label, l_image, l_layout, l_altText, l_basicColor, l_yOffset);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABCustomImageItem__new_6__pTOITOI;
PROCEDURE (VAR this: ABCustomImageItemDesc) m_getImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NullImage__sget_NULL_IMAGE();
    RETURN NIL;
END m_getImage_0__p_rO;

