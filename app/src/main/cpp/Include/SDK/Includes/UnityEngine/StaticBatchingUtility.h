#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class StaticBatchingUtility : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "StaticBatchingUtility", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_CombineMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CombineMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_s_CombineMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_CombineMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_SortMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SortMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_s_SortMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_SortMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MakeBatchMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MakeBatchMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_s_MakeBatchMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MakeBatchMarker");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Combine(BNM::IL2CPP::Il2CppObject* staticBatchRoot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 1);
			return __bnm__method__(staticBatchRoot);
		}
		
	};
}
