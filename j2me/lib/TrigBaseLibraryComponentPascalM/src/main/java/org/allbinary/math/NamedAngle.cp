(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.math*)

(*jclass NamedAngle extends Angle*)
TYPE
  NamedAngle* = POINTER TO NamedAngleDesc;
  NamedAngleDesc* = EXTENSIBLE RECORD (AngleDesc)
    f_name*: Object;
  END;
VAR
  NamedAngle__sinit: BOOLEAN;
PROCEDURE NamedAngle__clinit*();
BEGIN
    IF NamedAngle__sinit THEN RETURN END;
    NamedAngle__sinit := TRUE;
    Angle__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NamedAngle__clinit;
PROCEDURE NamedAngle__initFields*(this: NamedAngle);
BEGIN
END NamedAngle__initFields;
PROCEDURE NamedAngle__init_2__pIT*(this: NamedAngle; l_angle: INTEGER; l_name: Object);
BEGIN
        Angle__init_1__hI(this, l_angle);
        IF jr_exc # NIL THEN RETURN END;
        NamedAngle__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END NamedAngle__init_2__pIT;
PROCEDURE NamedAngle__new_2__pIT*(l_angle: INTEGER; l_name: Object): Object;
  VAR this: NamedAngle;
BEGIN
    NamedAngle__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NamedAngle__init_2__pIT(this, l_angle, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NamedAngle__new_2__pIT;

