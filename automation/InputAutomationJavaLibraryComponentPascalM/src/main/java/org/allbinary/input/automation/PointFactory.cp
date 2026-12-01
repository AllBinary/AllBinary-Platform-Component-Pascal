(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation*)

(*jclass PointFactory extends Object*)
TYPE
  PointFactory* = POINTER TO PointFactoryDesc;
  PointFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PointFactory__sinit: BOOLEAN;
  PointFactory__sv_pointArray*: JObjArray;
PROCEDURE PointFactory__sget_pointArray*(): JObjArray; BEGIN PointFactory__clinit(); RETURN PointFactory__sv_pointArray END PointFactory__sget_pointArray;
PROCEDURE PointFactory__sset_pointArray*(v: JObjArray): JObjArray; BEGIN PointFactory__clinit(); PointFactory__sv_pointArray := v; RETURN v END PointFactory__sset_pointArray;
PROCEDURE PointFactory__clinit*();
BEGIN
    IF PointFactory__sinit THEN RETURN END;
    PointFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PointFactory__sv_pointArray := jr_newObjArray2(3000, 3000);
    IF jr_exc # NIL THEN RETURN END;
END PointFactory__clinit;
PROCEDURE PointFactory__initFields*(this: PointFactory);
BEGIN
END PointFactory__initFields;
PROCEDURE PointFactory__init_0__p*(this: PointFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PointFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PointFactory__init_0__p;
PROCEDURE PointFactory__new_0__p*(): Object;
  VAR this: PointFactory;
BEGIN
    PointFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PointFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PointFactory__new_0__p;
PROCEDURE PointFactory__s_getInstance_2__pII*(l_x: INTEGER; l_y: INTEGER): Object;
  VAR
    l_point: Object;
BEGIN
    PointFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_point := jr_elemObjArray(jr_toObjArray(jr_elemObjArray(PointFactory__sget_pointArray(), l_x)), l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_point = NIL) THEN
            jr_asetObjArray(jr_toObjArray(jr_elemObjArray(PointFactory__sget_pointArray(), l_x)), l_y, Point__new_2__hII(l_x, l_y));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_point := jr_elemObjArray(jr_toObjArray(jr_elemObjArray(PointFactory__sget_pointArray(), l_x)), l_y);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_point;
    RETURN NIL;
END PointFactory__s_getInstance_2__pII;

