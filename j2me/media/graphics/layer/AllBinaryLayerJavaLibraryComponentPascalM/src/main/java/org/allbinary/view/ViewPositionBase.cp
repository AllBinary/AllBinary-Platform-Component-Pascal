(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.view*)

(*jclass ViewPositionBase extends GPoint*)
TYPE
  ViewPositionBase* = POINTER TO ViewPositionBaseDesc;
  ViewPositionBaseDesc* = EXTENSIBLE RECORD (GPointDesc)
  END;
VAR
  ViewPositionBase__sinit: BOOLEAN;
  ViewPositionBase__sv_NULL_VIEW_POSITION*: Object;
PROCEDURE ViewPositionBase__sget_NULL_VIEW_POSITION*(): Object; BEGIN ViewPositionBase__clinit(); RETURN ViewPositionBase__sv_NULL_VIEW_POSITION END ViewPositionBase__sget_NULL_VIEW_POSITION;
PROCEDURE ViewPositionBase__sset_NULL_VIEW_POSITION*(v: Object): Object; BEGIN ViewPositionBase__clinit(); ViewPositionBase__sv_NULL_VIEW_POSITION := v; RETURN v END ViewPositionBase__sset_NULL_VIEW_POSITION;
PROCEDURE ViewPositionBase__clinit*();
BEGIN
    IF ViewPositionBase__sinit THEN RETURN END;
    ViewPositionBase__sinit := TRUE;
    GPoint__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ViewPositionBase__sv_NULL_VIEW_POSITION := ViewPositionBase__new_3__hIII(0, 0, 0);
    IF jr_exc # NIL THEN RETURN END;
END ViewPositionBase__clinit;
PROCEDURE ViewPositionBase__initFields*(this: ViewPositionBase);
BEGIN
END ViewPositionBase__initFields;
PROCEDURE ViewPositionBase__init_3__pIII*(this: ViewPositionBase; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER);
BEGIN
        GPoint__init_3__hIII(this, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
        ViewPositionBase__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ViewPositionBase__init_3__pIII;
PROCEDURE ViewPositionBase__new_3__pIII*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER): Object;
  VAR this: ViewPositionBase;
BEGIN
    ViewPositionBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewPositionBase__init_3__pIII(this, l_x, l_y, l_z);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewPositionBase__new_3__pIII;
PROCEDURE (VAR this: ViewPositionBaseDesc) m_getX2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ViewPositionBase__u_getX_0__h(this.jself);
    RETURN 0;
END m_getX2_0__p_rI;
PROCEDURE (VAR this: ViewPositionBaseDesc) m_getY2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ViewPositionBase__u_getY_0__h(this.jself);
    RETURN 0;
END m_getY2_0__p_rI;
PROCEDURE (VAR this: ViewPositionBaseDesc) m_getZ2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ViewPositionBase__u_getZ_0__h(this.jself);
    RETURN 0;
END m_getZ2_0__p_rI;
PROCEDURE (VAR this: ViewPositionBaseDesc) m_setAllbinaryLayer_1__pO_rV*(l_allbinaryLayer: Object), EXTENSIBLE;
BEGIN
END m_setAllbinaryLayer_1__pO_rV;

