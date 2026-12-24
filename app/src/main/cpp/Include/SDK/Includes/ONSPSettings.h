#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ONSPSettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ONSPSettings", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T voiceLimit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceLimit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_voiceLimit(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("voiceLimit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ONSPSettings */
		template <typename T = GlobalNamespace::ONSPSettings*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: ONSPSettings */
		static void set_instance(GlobalNamespace::ONSPSettings* value) {
			static BNM::Field<GlobalNamespace::ONSPSettings*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: ONSPSettings */
		template <typename T = GlobalNamespace::ONSPSettings*> static T get_Instance_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
		}
		
	};
}
