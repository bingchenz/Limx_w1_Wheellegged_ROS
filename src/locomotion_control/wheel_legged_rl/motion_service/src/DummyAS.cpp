

#include "motion_service/DummyAS.h"

int main(int argc, char** argv) {
    mros::init("dummyAS");

    motion_service::DummyAS dummyAs;

    mros::spin();

    return 0;
}
