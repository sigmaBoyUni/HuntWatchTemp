#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class AstarProfiler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AstarProfiler", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Pathfinding.AstarProfiler/ProfilePoint> */
		template <typename T = void* /*GENERICTYPE*/> static T profiles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("profiles");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Pathfinding.AstarProfiler/ProfilePoint> */
		static void set_profiles(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("profiles");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T startTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startTime");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DateTime */
		static void set_startTime(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("startTime");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.AstarProfiler/ProfilePoint[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T fastProfiles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fastProfiles");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.AstarProfiler/ProfilePoint[] */
		static void set_fastProfiles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("fastProfiles");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T fastProfileNames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fastProfileNames");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_fastProfileNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("fastProfileNames");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InitializeFastProfile(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* profileNames) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeFastProfile", 1);
			return __bnm__method__(profileNames);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StartFastProfile(int tag) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartFastProfile", 1);
			return __bnm__method__(tag);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndFastProfile(int tag) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndFastProfile", 1);
			return __bnm__method__(tag);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndProfile() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndProfile", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StartProfile(BNM::Structures::Mono::String* tag) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartProfile", 1);
			return __bnm__method__(tag);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndProfile_1(BNM::Structures::Mono::String* tag) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndProfile", 1);
			return __bnm__method__(tag);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PrintFastResults() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintFastResults", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PrintResults() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintResults", 0);
			return __bnm__method__();
		}
		
	};
}
