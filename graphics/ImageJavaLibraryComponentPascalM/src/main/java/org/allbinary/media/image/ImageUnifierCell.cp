(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageUnifierCell extends Object*)
TYPE
  ImageUnifierCell* = POINTER TO ImageUnifierCellDesc;
  ImageUnifierCellDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_width*: Object;
    f_height*: Object;
  END;
VAR
  ImageUnifierCell__sinit: BOOLEAN;
PROCEDURE ImageUnifierCell__clinit*();
BEGIN
    IF ImageUnifierCell__sinit THEN RETURN END;
    ImageUnifierCell__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageUnifierCell__clinit;
PROCEDURE ImageUnifierCell__initFields*(this: ImageUnifierCell);
BEGIN
END ImageUnifierCell__initFields;
PROCEDURE ImageUnifierCell__init_2__pOO*(this: ImageUnifierCell; l_width: Object; l_height: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageUnifierCell__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ImageUnifierCell__u_setWidth_1__hO(this, l_width);
        IF jr_exc # NIL THEN RETURN END;
        ImageUnifierCell__u_setHeight_1__hO(this, l_height);
        IF jr_exc # NIL THEN RETURN END;
END ImageUnifierCell__init_2__pOO;
PROCEDURE ImageUnifierCell__new_2__pOO*(l_width: Object; l_height: Object): Object;
  VAR this: ImageUnifierCell;
BEGIN
    ImageUnifierCell__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageUnifierCell__init_2__pOO(this, l_width, l_height);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierCell__new_2__pOO;
PROCEDURE (VAR this: ImageUnifierCellDesc) m_getWidth_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_width;
    RETURN NIL;
END m_getWidth_0__p_rO;
PROCEDURE (VAR this: ImageUnifierCellDesc) m_setWidth_1__pO_rV*(l_width: Object), EXTENSIBLE;
BEGIN
        this.f_width := l_width;
END m_setWidth_1__pO_rV;
PROCEDURE (VAR this: ImageUnifierCellDesc) m_getHeight_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_height;
    RETURN NIL;
END m_getHeight_0__p_rO;
PROCEDURE (VAR this: ImageUnifierCellDesc) m_setHeight_1__pO_rV*(l_height: Object), EXTENSIBLE;
BEGIN
        this.f_height := l_height;
END m_setHeight_1__pO_rV;

