class CfgPatches
{
	class DLZ_Offroad_02
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Vehicles_Wheeled"
		};
		author="TEIXEIRA";
		name="DLZ_Offroad_02";
		url="https://discord.gg/jEJnaGbPEV";
	};
};
class CfgVehicles
{
	class Car;
	class CarScript: Car
	{
		class SimulationModule;
	};
	class Offroad_02: CarScript
	{
		class SimulationModule: SimulationModule
		{
			class Engine
			{
				torqueCurve[]={1000,30,1275,224,2550,497,4800,598,7000,330,9000,0};
				inertia=0.56999999;
				frictionTorque=80;
				rollingFriction=1.5;
				viscousFriction=0.5;
				rpmIdle=1100;
				rpmMin=1275;
				rpmClutch=2550;
				rpmRedline=6700;
			};
			class Gearbox
			{
				type="GEARBOX_AUTOMATIC";
				reverse=3.4000001;
				ratios[]={3.77,2.3399999,1.52,1.14,0.86000001,0.69};
			};
		};
	};
	class Offroad_02_Beige: Offroad_02
	{
		class SimulationModule: SimulationModule
		{
			class Engine
			{
				torqueCurve[]={1000,30,1275,224,2550,497,4800,598,7000,330,9000,0};
				inertia=0.56999999;
				frictionTorque=80;
				rollingFriction=1.5;
				viscousFriction=0.5;
				rpmIdle=1100;
				rpmMin=1275;
				rpmClutch=2550;
				rpmRedline=6700;
			};
			class Gearbox
			{
				type="GEARBOX_AUTOMATIC";
				reverse=3.4000001;
				ratios[]={3.77,2.3399999,1.52,1.14,0.86000001,0.69};
			};
		};
	};
};
