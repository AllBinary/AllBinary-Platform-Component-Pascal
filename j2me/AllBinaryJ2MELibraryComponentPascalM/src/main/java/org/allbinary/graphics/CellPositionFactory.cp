(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass CellPositionFactory extends Object*)
TYPE
  CellPositionFactory* = POINTER TO CellPositionFactoryDesc;
  CellPositionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_NONE*: Object;
    f_cellPositionArray*: JObjArray;
    f_columns*: INTEGER;
    f_rows*: INTEGER;
  END;
VAR
  CellPositionFactory__sinit: BOOLEAN;
  CellPositionFactory__sv_SINGLETON*: Object;
PROCEDURE CellPositionFactory__sget_SINGLETON*(): Object; BEGIN CellPositionFactory__clinit(); RETURN CellPositionFactory__sv_SINGLETON END CellPositionFactory__sget_SINGLETON;
PROCEDURE CellPositionFactory__sset_SINGLETON*(v: Object): Object; BEGIN CellPositionFactory__clinit(); CellPositionFactory__sv_SINGLETON := v; RETURN v END CellPositionFactory__sset_SINGLETON;
PROCEDURE CellPositionFactory__clinit*();
BEGIN
    IF CellPositionFactory__sinit THEN RETURN END;
    CellPositionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CellPositionFactory__sv_SINGLETON := CellPositionFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CellPositionFactory__clinit;
PROCEDURE CellPositionFactory__initFields*(this: CellPositionFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NONE := CellPosition__new_4__hIIII((-1), (-1), (-1), (-1));
    IF jr_exc # NIL THEN RETURN END;
    this.f_cellPositionArray := jr_newObjArray2(0, 0);
    IF jr_exc # NIL THEN RETURN END;
END CellPositionFactory__initFields;
PROCEDURE CellPositionFactory__s_getInstance_0__p*(): Object;
BEGIN
    CellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CellPositionFactory__sget_SINGLETON();
    RETURN NIL;
END CellPositionFactory__s_getInstance_0__p;
PROCEDURE CellPositionFactory__init_0__p*(this: CellPositionFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CellPositionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CellPositionFactory__init_0__p;
PROCEDURE CellPositionFactory__new_0__p*(): Object;
  VAR this: CellPositionFactory;
BEGIN
    CellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CellPositionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CellPositionFactory__new_0__p;
PROCEDURE (VAR this: CellPositionFactoryDesc) m_init_2__pII_rV*(l_columns: INTEGER; l_rows: INTEGER), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_stringBuffer: Object;
    l_row: INTEGER;
    l_column: INTEGER;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Init: columns: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_columns);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" rows: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_rows);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_cellPositionArray := jr_newObjArray2(l_columns, l_rows);
        IF jr_exc # NIL THEN RETURN END;
        this.f_columns := l_columns;
        this.f_rows := l_rows;
        l_column := 0;
        WHILE (l_column < l_columns) DO
            IF jr_exc # NIL THEN RETURN END;
            l_row := 0;
        WHILE (l_row < l_rows) DO
            IF jr_exc # NIL THEN RETURN END;
                CellPositionFactory__u_createInstance_2__hII(this.jself, l_column, l_row);
                IF jr_exc # NIL THEN RETURN END;
            l_row := l_row + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_column := l_column + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pII_rV;
PROCEDURE (VAR this: CellPositionFactoryDesc) m_getInstanceColRow_2__pII_rO*(l_i_column: INTEGER; l_i_row: INTEGER): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N68493: Object;
    jexc_N68493: Object;
    jtbrk_N68493: BOOLEAN;
    jtcont_N68493: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68493();
  BEGIN
            jretv := this.f_cellPositionArray.a[l_i_column](JObjArray).a[l_i_row]; jret := TRUE; RETURN;
  END jtry_N68493;
BEGIN
        jtbrk_N68493 := FALSE; jtcont_N68493 := FALSE; jres_N68493 := NIL;
        jtry_N68493(); jres_N68493 := jr_takeExc();
        IF jres_N68493 # NIL THEN
            jexc_N68493 := jr_excObj(jres_N68493);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68493) THEN
                l_e := jexc_N68493;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("columns: ")), CellPositionFactory__u_getColumns_0__h(this.jself)), jr_str(" rows: ")), CellPositionFactory__u_getRows_0__h(this.jself)), jr_str(" col: ")), l_i_column), jr_str(" row: ")), l_i_row)), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN this.f_NONE;
            ELSE
                jr_throw(jres_N68493);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstanceColRow_2__pII_rO;
PROCEDURE (VAR this: CellPositionFactoryDesc) m_createInstance_2__pII_rO*(l_i_column: INTEGER; l_i_row: INTEGER): Object, EXTENSIBLE;
  VAR
    l_cellPositionCanBeNull: Object;
BEGIN
        l_cellPositionCanBeNull := this.f_cellPositionArray.a[l_i_column](JObjArray).a[l_i_row];
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_cellPositionCanBeNull = NIL) THEN
            l_cellPositionCanBeNull := CellPosition__new_4__hIIII(l_i_column, l_i_row, this.f_columns, this.f_rows);
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_cellPositionArray.a[l_i_column](JObjArray).a[l_i_row] := l_cellPositionCanBeNull;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_cellPositionCanBeNull;
    RETURN NIL;
END m_createInstance_2__pII_rO;
PROCEDURE (VAR this: CellPositionFactoryDesc) m_getColumns_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_columns;
    RETURN 0;
END m_getColumns_0__p_rI;
PROCEDURE (VAR this: CellPositionFactoryDesc) m_getRows_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_rows;
    RETURN 0;
END m_getRows_0__p_rI;

