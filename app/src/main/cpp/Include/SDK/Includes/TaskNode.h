#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TaskNode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TaskNode", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.SemaphoreSlim/TaskNode */
		template <typename T = GlobalNamespace::TaskNode*> T Prev() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.SemaphoreSlim/TaskNode */
		void set_Prev(GlobalNamespace::TaskNode* value) {
			static BNM::Field<GlobalNamespace::TaskNode*> __bnm__field__ = StaticClass().GetField("Prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.SemaphoreSlim/TaskNode */
		template <typename T = GlobalNamespace::TaskNode*> T Next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.SemaphoreSlim/TaskNode */
		void set_Next(GlobalNamespace::TaskNode* value) {
			static BNM::Field<GlobalNamespace::TaskNode*> __bnm__field__ = StaticClass().GetField("Next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.IThreadPoolWorkItem.ExecuteWorkItem", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Threading_IThreadPoolWorkItem_MarkAborted(BNM::IL2CPP::Il2CppObject* tae) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.IThreadPoolWorkItem.MarkAborted", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tae);
		}
		
	};
}
