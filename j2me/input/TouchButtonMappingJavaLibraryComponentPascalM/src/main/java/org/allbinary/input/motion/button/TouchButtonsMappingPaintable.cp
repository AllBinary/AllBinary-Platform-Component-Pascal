(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonsMappingPaintable extends Paintable*)
TYPE
  TouchButtonsMappingPaintable* = POINTER TO TouchButtonsMappingPaintableDesc;
  TouchButtonsMappingPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_logUtil*: Object;
    f_foregroundColor*: INTEGER;
    f_paintableTable*: JObjArray;
    f_touchButtonLocationHelper*: Object;
  END;
VAR
  TouchButtonsMappingPaintable__sinit: BOOLEAN;
PROCEDURE TouchButtonsMappingPaintable__clinit*();
BEGIN
    IF TouchButtonsMappingPaintable__sinit THEN RETURN END;
    TouchButtonsMappingPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsMappingPaintable__clinit;
PROCEDURE TouchButtonsMappingPaintable__initFields*(this: TouchButtonsMappingPaintable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_paintableTable := jr_newObjArray2(0, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_touchButtonLocationHelper := TouchButtonLocationHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsMappingPaintable__initFields;
PROCEDURE TouchButtonsMappingPaintable__init_1__pO*(this: TouchButtonsMappingPaintable; l_basicColor: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonsMappingPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_foregroundColor := jm_intValue_0__h__cBasicColor(l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonsMappingPaintable__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonsMappingPaintable__init_1__pO;
PROCEDURE TouchButtonsMappingPaintable__new_1__pO*(l_basicColor: Object): Object;
  VAR this: TouchButtonsMappingPaintable;
BEGIN
    TouchButtonsMappingPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonsMappingPaintable__init_1__pO(this, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonsMappingPaintable__new_1__pO;
PROCEDURE (VAR this: TouchButtonsMappingPaintableDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N70057: Object;
    jexc_N70057: Object;
    jtbrk_N70057: BOOLEAN;
    jtcont_N70057: BOOLEAN;
  PROCEDURE jtry_N70057();
  BEGIN
            this.f_paintableTable := TouchButtonsMappingPaintable__u_createPaintableTable_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70057;
BEGIN
        jtbrk_N70057 := FALSE; jtcont_N70057 := FALSE; jres_N70057 := NIL;
        jtry_N70057(); jres_N70057 := jr_takeExc();
        IF jres_N70057 # NIL THEN
            jexc_N70057 := jr_excObj(jres_N70057);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70057) THEN
                l_e := jexc_N70057;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("updateRectangle"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70057);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_0__p_rV;
PROCEDURE (VAR this: TouchButtonsMappingPaintableDesc) m_createPaintableTable_0__p_rAO2*(): JObjArray, EXTENSIBLE;
  VAR
    l_totalColumns: INTEGER;
    l_totalRows: INTEGER;
    l_paintableTable: JObjArray;
    l_cellPositionFactory: Object;
    l_commonButtons: Object;
    l_rowIndex: INTEGER;
    l_index: INTEGER;
BEGIN
        l_totalColumns := jm_getTotalColumns_0__h__cTouchButtonLocationHelper(this.f_touchButtonLocationHelper);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalRows := jm_getTotalRows_0__h__cTouchButtonLocationHelper(this.f_touchButtonLocationHelper);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_paintableTable := jr_newObjArray2(l_totalColumns, l_totalRows);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellPositionFactory := CellPositionFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonButtons := CommonButtons__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := (l_totalColumns - 1);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_rowIndex := (l_totalRows - 1);
            IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_rowIndex >= 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                this.f_paintableTable.a[l_index](JObjArray).a[l_rowIndex] := TouchButton__s_createButton_6__hOOOOII(jgetf_NONE__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h()), TouchButtonBlankResource__s_getInstance_0__h(), jgetf_NORMAL_BUTTON__cCommonButtons(l_commonButtons), jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, l_index, l_rowIndex), jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(this.f_touchButtonLocationHelper), jm_getRowsRemainderHalf_0__h__cTouchButtonLocationHelper(this.f_touchButtonLocationHelper));
                IF jr_exc # NIL THEN RETURN NIL END;
            l_rowIndex := l_rowIndex - 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_paintableTable;
    RETURN NIL;
END m_createPaintableTable_0__p_rAO2;
PROCEDURE (VAR this: TouchButtonsMappingPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_totalColumns: INTEGER;
    l_totalRows: INTEGER;
    l_rowIndex: INTEGER;
    l_index: INTEGER;
BEGIN
        l_totalColumns := jm_getTotalColumns_0__h__cTouchButtonLocationHelper(this.f_touchButtonLocationHelper);
        IF jr_exc # NIL THEN RETURN END;
        l_totalRows := jm_getTotalRows_0__h__cTouchButtonLocationHelper(this.f_touchButtonLocationHelper);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (l_totalColumns - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rowIndex := (l_totalRows - 1);
            IF jr_exc # NIL THEN RETURN END;
        WHILE (l_rowIndex >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
                jm_paint_1__hO__cPaintable(this.f_paintableTable.a[l_index](JObjArray).a[l_rowIndex], l_graphics);
                IF jr_exc # NIL THEN RETURN END;
            l_rowIndex := l_rowIndex - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

