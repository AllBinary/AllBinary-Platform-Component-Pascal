(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.vector*)

(*jclass VectorInfo extends Object*)
TYPE
  VectorInfo* = POINTER TO VectorInfoDesc;
  VectorInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_width*: INTEGER;
    f_height*: INTEGER;
    f_points*: JObjArray;
    f_totalFrames*: INTEGER;
  END;
VAR
  VectorInfo__sinit: BOOLEAN;
PROCEDURE VectorInfo__clinit*();
BEGIN
    IF VectorInfo__sinit THEN RETURN END;
    VectorInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VectorInfo__clinit;
PROCEDURE VectorInfo__initFields*(this: VectorInfo);
BEGIN
END VectorInfo__initFields;
PROCEDURE VectorInfo__init_4__pIIAI2I*(this: VectorInfo; l_width: INTEGER; l_height: INTEGER; l_points: JObjArray; l_totalFrames: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VectorInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_width := l_width;
        this.f_height := l_height;
        this.f_points := l_points;
        this.f_totalFrames := l_totalFrames;
END VectorInfo__init_4__pIIAI2I;
PROCEDURE VectorInfo__new_4__pIIAI2I*(l_width: INTEGER; l_height: INTEGER; l_points: JObjArray; l_totalFrames: INTEGER): Object;
  VAR this: VectorInfo;
BEGIN
    VectorInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorInfo__init_4__pIIAI2I(this, l_width, l_height, l_points, l_totalFrames);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorInfo__new_4__pIIAI2I;
PROCEDURE (VAR this: VectorInfoDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_width;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: VectorInfoDesc) m_setWidth_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
BEGIN
        this.f_width := l_width;
END m_setWidth_1__pI_rV;
PROCEDURE (VAR this: VectorInfoDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_height;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: VectorInfoDesc) m_setHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
        this.f_height := l_height;
END m_setHeight_1__pI_rV;
PROCEDURE (VAR this: VectorInfoDesc) m_getPoints_0__p_rAI2*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_points;
    RETURN NIL;
END m_getPoints_0__p_rAI2;
PROCEDURE (VAR this: VectorInfoDesc) m_setPoints_1__pAI2_rV*(l_points: JObjArray), EXTENSIBLE;
BEGIN
        this.f_points := l_points;
END m_setPoints_1__pAI2_rV;
PROCEDURE (VAR this: VectorInfoDesc) m_getTotalFrames_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_totalFrames;
    RETURN 0;
END m_getTotalFrames_0__p_rI;
PROCEDURE (VAR this: VectorInfoDesc) m_setTotalFrames_1__pI_rV*(l_totalFrames: INTEGER), EXTENSIBLE;
BEGIN
        this.f_totalFrames := l_totalFrames;
END m_setTotalFrames_1__pI_rV;

