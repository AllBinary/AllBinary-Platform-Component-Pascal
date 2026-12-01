(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass BasicTouchButtonCellPositionFactory extends Object*)
TYPE
  BasicTouchButtonCellPositionFactory* = POINTER TO BasicTouchButtonCellPositionFactoryDesc;
  BasicTouchButtonCellPositionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_TOP_RIGHT*: Object;
    f_TOP_LEFT*: Object;
    f_SECOND_FROM_TOP_LEFT*: Object;
    f_SECOND_FROM_TOP_RIGHT*: Object;
    f_TOP_SECOND_FROM_LEFT*: Object;
    f_TOP_SECOND_FROM_RIGHT*: Object;
    f_BOTTOM_RIGHT*: Object;
    f_BOTTOM_SECOND_FROM_RIGHT*: Object;
    f_SECOND_FROM_BOTTOM_RIGHT*: Object;
    f_THIRD_FROM_BOTTOM_RIGHT*: Object;
    f_FOURTH_FROM_BOTTOM_RIGHT*: Object;
    f_SECOND_FROM_BOTTOM_SECOND_FROM_RIGHT*: Object;
    f_SECOND_FROM_BOTTOM_THIRD_FROM_RIGHT*: Object;
    f_SECOND_FROM_BOTTOM_FOURTH_FROM_RIGHT*: Object;
    f_BOTTOM_THIRD_FROM_RIGHT*: Object;
    f_BOTTOM_FOURTH_FROM_RIGHT*: Object;
    f_BOTTOM_SECOND_FROM_LEFT*: Object;
    f_SECOND_FROM_BOTTOM_LEFT*: Object;
    f_THIRD_FROM_BOTTOM_LEFT*: Object;
    f_BOTTOM_LEFT*: Object;
    f_SECOND_FROM_BOTTOM_SECOND_FROM_LEFT*: Object;
  END;
VAR
  BasicTouchButtonCellPositionFactory__sinit: BOOLEAN;
PROCEDURE BasicTouchButtonCellPositionFactory__clinit*();
BEGIN
    IF BasicTouchButtonCellPositionFactory__sinit THEN RETURN END;
    BasicTouchButtonCellPositionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTouchButtonCellPositionFactory__clinit;
PROCEDURE BasicTouchButtonCellPositionFactory__initFields*(this: BasicTouchButtonCellPositionFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicTouchButtonCellPositionFactory__initFields;
PROCEDURE BasicTouchButtonCellPositionFactory__init_0__p*(this: BasicTouchButtonCellPositionFactory);
  VAR
    l_touchButtonLocationHelper: Object;
    l_cellPositionFactory: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTouchButtonCellPositionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonLocationHelper := TouchButtonLocationHelper__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_cellPositionFactory := CellPositionFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_init_2__hII__cCellPositionFactory(l_cellPositionFactory, jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper), jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
        IF jr_exc # NIL THEN RETURN END;
        this.f_TOP_LEFT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_TOP_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1), 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_BOTTOM_LEFT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, 0, (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_BOTTOM_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1), (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_BOTTOM_SECOND_FROM_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 2), (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SECOND_FROM_BOTTOM_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1), (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 2));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SECOND_FROM_BOTTOM_SECOND_FROM_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 2), (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 2));
        IF jr_exc # NIL THEN RETURN END;
        this.f_BOTTOM_SECOND_FROM_LEFT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, 1, (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SECOND_FROM_BOTTOM_LEFT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, 0, (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 2));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SECOND_FROM_BOTTOM_SECOND_FROM_LEFT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, 1, (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 2));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) > 2) THEN
            this.f_SECOND_FROM_TOP_LEFT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, 0, 1);
            IF jr_exc # NIL THEN RETURN END;
            this.f_SECOND_FROM_TOP_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1), 1);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_SECOND_FROM_TOP_LEFT := jgetf_NONE__cCellPositionFactory(l_cellPositionFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_SECOND_FROM_TOP_RIGHT := jgetf_NONE__cCellPositionFactory(l_cellPositionFactory);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) >= 4) THEN
            this.f_THIRD_FROM_BOTTOM_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1), (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 3));
            IF jr_exc # NIL THEN RETURN END;
            this.f_FOURTH_FROM_BOTTOM_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1), (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 4));
            IF jr_exc # NIL THEN RETURN END;
            this.f_THIRD_FROM_BOTTOM_LEFT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, 0, (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 3));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_THIRD_FROM_BOTTOM_RIGHT := jgetf_NONE__cCellPositionFactory(l_cellPositionFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_FOURTH_FROM_BOTTOM_RIGHT := jgetf_NONE__cCellPositionFactory(l_cellPositionFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_THIRD_FROM_BOTTOM_LEFT := jgetf_NONE__cCellPositionFactory(l_cellPositionFactory);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) >= 4) THEN
            this.f_SECOND_FROM_BOTTOM_THIRD_FROM_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 3), (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 2));
            IF jr_exc # NIL THEN RETURN END;
            this.f_SECOND_FROM_BOTTOM_FOURTH_FROM_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 4), (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 2));
            IF jr_exc # NIL THEN RETURN END;
            this.f_BOTTOM_THIRD_FROM_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 3), (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1));
            IF jr_exc # NIL THEN RETURN END;
            this.f_BOTTOM_FOURTH_FROM_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 4), (jm_getTotalRows_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 1));
            IF jr_exc # NIL THEN RETURN END;
            this.f_TOP_SECOND_FROM_LEFT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, 1, 0);
            IF jr_exc # NIL THEN RETURN END;
            this.f_TOP_SECOND_FROM_RIGHT := jm_getInstanceColRow_2__hII__cCellPositionFactory(l_cellPositionFactory, (jm_getTotalColumns_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper) - 2), 0);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_SECOND_FROM_BOTTOM_THIRD_FROM_RIGHT := jgetf_NONE__cCellPositionFactory(l_cellPositionFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_SECOND_FROM_BOTTOM_FOURTH_FROM_RIGHT := jgetf_NONE__cCellPositionFactory(l_cellPositionFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_BOTTOM_THIRD_FROM_RIGHT := jgetf_NONE__cCellPositionFactory(l_cellPositionFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_BOTTOM_FOURTH_FROM_RIGHT := jgetf_NONE__cCellPositionFactory(l_cellPositionFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_TOP_SECOND_FROM_LEFT := jgetf_NONE__cCellPositionFactory(l_cellPositionFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_TOP_SECOND_FROM_RIGHT := jgetf_NONE__cCellPositionFactory(l_cellPositionFactory);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END BasicTouchButtonCellPositionFactory__init_0__p;
PROCEDURE BasicTouchButtonCellPositionFactory__new_0__p*(): Object;
  VAR this: BasicTouchButtonCellPositionFactory;
BEGIN
    BasicTouchButtonCellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTouchButtonCellPositionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTouchButtonCellPositionFactory__new_0__p;

