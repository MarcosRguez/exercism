#include "robot_simulator.h"

robot_status_t robot_create(robot_direction_t direction, int x, int y) {
	return (robot_status_t){direction, (robot_position_t){x, y}};
}

void robot_move(robot_status_t* robot, const char* commands) {
	for (int i = 0; i < (int)strlen(commands); i++) {
		switch (commands[i]) {
			case 'R':
				switch (robot->direction) {
					case DIRECTION_NORTH:
						robot->direction = DIRECTION_EAST;
						break;
					case DIRECTION_EAST:
						robot->direction = DIRECTION_SOUTH;
						break;
					case DIRECTION_SOUTH:
						robot->direction = DIRECTION_WEST;
						break;
					default:
						robot->direction = DIRECTION_NORTH;
						break;
				}
				break;
			case 'L':
				switch (robot->direction) {
					case DIRECTION_NORTH:
						robot->direction = DIRECTION_WEST;
						break;
					case DIRECTION_WEST:
						robot->direction = DIRECTION_SOUTH;
						break;
					case DIRECTION_SOUTH:
						robot->direction = DIRECTION_EAST;
						break;
					default:
						robot->direction = DIRECTION_NORTH;
						break;
				}
				break;
			case 'A':
				switch (robot->direction) {
					case DIRECTION_NORTH:
						robot->position.y++;
						break;
					case DIRECTION_WEST:
						robot->position.x--;
						break;
					case DIRECTION_SOUTH:
						robot->position.y--;
						break;
					default:
						robot->position.x++;
						break;
				}
				break;
		}
	}
}