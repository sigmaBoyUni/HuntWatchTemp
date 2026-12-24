#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class File

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "File", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T DownloadFile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DownloadFile");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_DownloadFile(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DownloadFile");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UploadFile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadFile");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UploadFile(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UploadFile");
			__bnm__field__.Set(value);
		}
		
		
	};
}
