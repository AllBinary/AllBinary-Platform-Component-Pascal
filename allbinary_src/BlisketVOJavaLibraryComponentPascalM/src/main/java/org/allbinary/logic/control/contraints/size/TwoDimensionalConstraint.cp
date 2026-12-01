(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.contraints.size*)

(*jclass TwoDimensionalConstraint extends Object implements TwoDimensionalConstraintInterface*)
TYPE
  TwoDimensionalConstraint* = POINTER TO TwoDimensionalConstraintDesc;
  TwoDimensionalConstraintDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_widthSizeConstraintInterface*: Object;
    f_heightSizeConstraintInterface*: Object;
  END;
VAR
  TwoDimensionalConstraint__sinit: BOOLEAN;
PROCEDURE TwoDimensionalConstraint__clinit*();
BEGIN
    IF TwoDimensionalConstraint__sinit THEN RETURN END;
    TwoDimensionalConstraint__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TwoDimensionalConstraint__clinit;
PROCEDURE TwoDimensionalConstraint__initFields*(this: TwoDimensionalConstraint);
BEGIN
END TwoDimensionalConstraint__initFields;
PROCEDURE TwoDimensionalConstraint__init_1__pO*(this: TwoDimensionalConstraint; l_node: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TwoDimensionalConstraint__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TwoDimensionalConstraint__init_1__pO;
PROCEDURE TwoDimensionalConstraint__new_1__pO*(l_node: Object): Object;
  VAR this: TwoDimensionalConstraint;
BEGIN
    TwoDimensionalConstraint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TwoDimensionalConstraint__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TwoDimensionalConstraint__new_1__pO;
PROCEDURE (VAR this: TwoDimensionalConstraintDesc) m_getHeight_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_heightSizeConstraintInterface;
    RETURN NIL;
END m_getHeight_0__p_rO;
PROCEDURE (VAR this: TwoDimensionalConstraintDesc) m_getWidth_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_widthSizeConstraintInterface;
    RETURN NIL;
END m_getWidth_0__p_rO;
PROCEDURE (VAR this: TwoDimensionalConstraintDesc) m_setHeight_1__pO_rV*(l_heightSizeConstraintInterface: Object), EXTENSIBLE;
BEGIN
        this.f_heightSizeConstraintInterface := l_heightSizeConstraintInterface;
END m_setHeight_1__pO_rV;
PROCEDURE (VAR this: TwoDimensionalConstraintDesc) m_setWidth_1__pO_rV*(l_widthSizeConstraintInterface: Object), EXTENSIBLE;
BEGIN
        this.f_widthSizeConstraintInterface := l_widthSizeConstraintInterface;
END m_setWidth_1__pO_rV;

