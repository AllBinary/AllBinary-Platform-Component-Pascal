(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass CircularIndexUtil extends Object*)
TYPE
  CircularIndexUtil* = POINTER TO CircularIndexUtilDesc;
  CircularIndexUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_index*: INTEGER;
    f_lastIndex*: INTEGER;
    f_size*: INTEGER;
  END;
VAR
  CircularIndexUtil__sinit: BOOLEAN;
  CircularIndexUtil__sv_NULL_CIRCULAR_INDEX_UTIL*: Object;
PROCEDURE CircularIndexUtil__sget_NULL_CIRCULAR_INDEX_UTIL*(): Object; BEGIN CircularIndexUtil__clinit(); RETURN CircularIndexUtil__sv_NULL_CIRCULAR_INDEX_UTIL END CircularIndexUtil__sget_NULL_CIRCULAR_INDEX_UTIL;
PROCEDURE CircularIndexUtil__sset_NULL_CIRCULAR_INDEX_UTIL*(v: Object): Object; BEGIN CircularIndexUtil__clinit(); CircularIndexUtil__sv_NULL_CIRCULAR_INDEX_UTIL := v; RETURN v END CircularIndexUtil__sset_NULL_CIRCULAR_INDEX_UTIL;
PROCEDURE CircularIndexUtil__clinit*();
BEGIN
    IF CircularIndexUtil__sinit THEN RETURN END;
    CircularIndexUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CircularIndexUtil__sv_NULL_CIRCULAR_INDEX_UTIL := CircularIndexUtil__new_2__hII(0, 0);
    IF jr_exc # NIL THEN RETURN END;
END CircularIndexUtil__clinit;
PROCEDURE CircularIndexUtil__initFields*(this: CircularIndexUtil);
BEGIN
    this.f_index := 0;
    this.f_lastIndex := 0;
    this.f_size := 0;
END CircularIndexUtil__initFields;
PROCEDURE CircularIndexUtil__init_2__pII*(this: CircularIndexUtil; l_index: INTEGER; l_size: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CircularIndexUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        CircularIndexUtil__u_setSize_1__hI(this, l_size);
        IF jr_exc # NIL THEN RETURN END;
        CircularIndexUtil__u_setIndex_1__hI(this, l_index);
        IF jr_exc # NIL THEN RETURN END;
END CircularIndexUtil__init_2__pII;
PROCEDURE CircularIndexUtil__new_2__pII*(l_index: INTEGER; l_size: INTEGER): Object;
  VAR this: CircularIndexUtil;
BEGIN
    CircularIndexUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CircularIndexUtil__init_2__pII(this, l_index, l_size);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CircularIndexUtil__new_2__pII;
PROCEDURE (VAR this: CircularIndexUtilDesc) m_next_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        IF (this.f_index >= this.f_lastIndex) THEN
            this.f_index := 0;
        ELSE
            this.f_index := this.f_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN this.f_index;
    RETURN 0;
END m_next_0__p_rI;
PROCEDURE (VAR this: CircularIndexUtilDesc) m_previous_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        IF (this.f_index < 1) THEN
            this.f_index := this.f_lastIndex;
        ELSE
            this.f_index := this.f_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN this.f_index;
    RETURN 0;
END m_previous_0__p_rI;
PROCEDURE (VAR this: CircularIndexUtilDesc) m_setIndex_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        IF (l_index > this.f_lastIndex) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_index := l_index;
END m_setIndex_1__pI_rV;
PROCEDURE (VAR this: CircularIndexUtilDesc) m_getIndex_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_index;
    RETURN 0;
END m_getIndex_0__p_rI;
PROCEDURE CircularIndexUtil__s_createInstance_1__pI*(l_max: INTEGER): Object;
BEGIN
    CircularIndexUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CircularIndexUtil__new_2__hII(0, l_max);
    RETURN NIL;
END CircularIndexUtil__s_createInstance_1__pI;
PROCEDURE CircularIndexUtil__s_createInstanceAt_2__pII*(l_index: INTEGER; l_max: INTEGER): Object;
BEGIN
    CircularIndexUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CircularIndexUtil__new_2__hII(l_index, l_max);
    RETURN NIL;
END CircularIndexUtil__s_createInstanceAt_2__pII;
PROCEDURE (VAR this: CircularIndexUtilDesc) m_setSize_1__pI_rV*(l_size: INTEGER), EXTENSIBLE;
BEGIN
        this.f_size := l_size;
        this.f_lastIndex := (l_size - 1);
        IF jr_exc # NIL THEN RETURN END;
        this.f_index := 0;
END m_setSize_1__pI_rV;
PROCEDURE (VAR this: CircularIndexUtilDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_size;
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: CircularIndexUtilDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_INDEX_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), this.f_index), jr_str("lastIndex: ")), this.f_lastIndex), jr_str("size: ")), this.f_size));
    RETURN NIL;
END m_toString_0__p_rT;

